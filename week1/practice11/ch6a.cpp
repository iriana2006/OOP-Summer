#include <iostream>
using namespace std;
//FUNCTIONS

void swap (int *i, int *j);

int main (void){
    int a = 5, b = 10;
    swap(&a, &b);
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}

void swap (int *i, int *j){
    cout << "a = " << *i << ", b = " << *j << endl;
    int temp = *i;
    *i = *j;
    *j = temp;

}