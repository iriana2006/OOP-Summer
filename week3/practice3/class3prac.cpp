#include <iostream>
using namespace std;

int main(void){
    float x = 12.2;
    float* pX = &x;

    cout << *pX;

    return 0;
}