#include "Buffer/StaticBuffer.h"
#include "Cache/OpenRelTable.h"
#include "Disk_Class/Disk.h"
#include "FrontendInterface/FrontendInterface.h"
#include<iostream>

int main(int argc, char *argv[]) {
  /* Initialize the Run Copy of Disk */
  Disk disk_run;
  // StaticBuffer buffer;
  // OpenRelTable cache;

  /*stage 1 task start

  unsigned char buffer[BLOCK_SIZE];
  Disk::readBlock(buffer, 7000);
  char message[] = "hello";
  memcpy(buffer+20, message, 6);
  Disk::writeBlock(buffer, 7000);

  unsigned char buffer2[BLOCK_SIZE];
  Disk::readBlock(buffer2, 7000);
  char message2[6];
  memcpy(message2, buffer2+20, 6);
  std::cout << message2;
  */

  /*stage1 exercise start
  
  unsigned char buffer3[BLOCK_SIZE];
  Disk::readBlock(buffer3, 0);
  for (int i = 0; i < BLOCK_SIZE; i++) {
      std::cout << static_cast<int>(buffer3[i]) << " ";
  }

  std::cout << std::endl;
  
  */

  //return FrontendInterface::handleFrontend(argc, argv);
}