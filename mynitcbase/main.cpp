#include "Buffer/StaticBuffer.h"
#include "Cache/OpenRelTable.h"
#include "Disk_Class/Disk.h"
#include "FrontendInterface/FrontendInterface.h"
#include<iostream>

int main(int argc, char *argv[]) {
  Disk disk_run;

  // create objects for the relation catalog and attribute catalog
  RecBuffer relCatBuffer(RELCAT_BLOCK);
  RecBuffer attrCatBuffer(ATTRCAT_BLOCK);

  HeadInfo relCatHeader;
  HeadInfo attrCatHeader;

  // load the headers of both the blocks into relCatHeader and attrCatHeader.
  // (we will implement these functions later)
  relCatBuffer.getHeader(&relCatHeader);
  attrCatBuffer.getHeader(&attrCatHeader);

  //attrCatSlotIndex stores the index of the current slot
  for (int i = 0; i < relCatHeader.numEntries; i++) {

    Attribute relCatRecord[RELCAT_NO_ATTRS]; // will store the record from the relation catalog

    relCatBuffer.getRecord(relCatRecord, i);
    printf("Relation: %s\n", relCatRecord[RELCAT_REL_NAME_INDEX].sVal);
    
    while(true){
      for (int j = 0; j < attrCatHeader.numEntries; j++) {
        
        // declare attrCatRecord and load the attribute catalog entry into it
        Attribute attrCatRecord[ATTRCAT_NO_ATTRS];
        attrCatBuffer.getRecord(attrCatRecord, j);
        
        if (strcmp(relCatRecord[RELCAT_REL_NAME_INDEX].sVal ,attrCatRecord[ATTRCAT_REL_NAME_INDEX].sVal) == 0) { 
          //can write RELCAT_REL_NAME_INDEX instead of '0' in the relCatRecord[0].sVal similar for the  ATTRCAT_REL_NAME_INDEX
          const char *attrType = attrCatRecord[ATTRCAT_ATTR_TYPE_INDEX].nVal == NUMBER ? "NUM" : "STR";
          printf("  %s: %s\n", attrCatRecord[ATTRCAT_ATTR_NAME_INDEX].sVal, attrType);
        }
      }

      // once all the slots are traversed, we update the block number
      // of the attrCatBuffer to the next block, and then attrCatHeader
      // is updated to the header of next block

      if (attrCatHeader.rblock != -1){   // this if condition is implemented by me for the first run only
        attrCatBuffer = RecBuffer (attrCatHeader.rblock);
        attrCatBuffer.getHeader(&attrCatHeader);
      }else{
        break;
      }
    }  
  
    attrCatBuffer = RecBuffer(ATTRCAT_BLOCK);
    attrCatBuffer.getHeader(&attrCatHeader);

    printf("\n");
  }
  return 0;
}