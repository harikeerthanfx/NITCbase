
#include <iostream>
using namespace std;

int add(int a, int b) {
    int result = a + b;
    return result;
}

int main() {
    int x = 10;
    int y = 20;

    int sum = add(x, y);

    cout << "Sum = " << sum << endl;

    return 0;
}
