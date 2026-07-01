#include <iostream>
using namespace std;

int getDigit(int n);

int main(void){

    cout << getDigit(5232) << endl;

    return 0;
}

int getDigit (int n) {
    int count = 0; // Creates count
    while (n != 0) { // While the number doesn't equal 0
        n = n/10; // Cuts off last number
        count++; // Increases count if not zero
    }
    return count; // Returns count
}