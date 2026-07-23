//Anastasia Irizarry COP 3710 SUMMER
#include <iostream>
using namespace std;

int main (void) {
    int user_input;
    int sum = 0;

    cout << "Enter an integer between 0 and 1000000: ";
    cin >> user_input;

    while (!(user_input % 10 == 0)) { //Loops until there's no more digits
        sum += user_input % 10; // Adds last digit to sum
        user_input /= 10; //Updates input
    }

    cout << "The sum of the digits is: " << sum << endl;

    return 0;
}