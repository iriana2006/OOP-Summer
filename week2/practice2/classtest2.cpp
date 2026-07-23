#include <iostream>
using namespace std;

void swap (int& n1, int& n2){ //References num1 and num2
    int temp = n1;
    n1 = n2;
    n2 = temp;
}

int main (void){
    int num1 = 1;
    int num2 = 2;

    cout << "Before the swap function, num1 is " 
    << num1 << " and num2 is " << num2 << endl;
    swap (num1, num2);
    cout << "After the swap function, num1 is " 
    << num1 << " and num2 is " << num2 << endl;

    return 0;
}