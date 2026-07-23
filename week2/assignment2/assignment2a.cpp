#include <iostream>
using namespace std;

int main (void) {
    long value1 = 200000;
    long value2;

    long* lPtr;

    lPtr = &value1;

    cout << *lPtr << endl;

    value2 = *lPtr;

    cout << value2 << endl;

    cout << &value1 << endl;

    cout << lPtr << endl;

    return 0;
}