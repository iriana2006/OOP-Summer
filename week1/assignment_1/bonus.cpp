//Anastasia Irizarry COP 3710 SUMMER
#include <iostream>
using namespace std;

int main (void) {
    int user_input;

    cout << "Enter an integer between 0 and 1000000: ";
    cin >> user_input;
    
    user_input = user_input - (user_input - 1) / 9 * 9;

    cout << "The sum of the digits is: " << user_input << endl;

    return 0;
}