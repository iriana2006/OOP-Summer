//Anastasia Irizarry COP 3710 SUMMER
#include <iostream>
#include <cmath>
using namespace std;

void is_divisible (int n); //Function prototype

int main (void){
    int user_input;

    cout << "Enter an integer number to see if the given number is divisble by 4 or not: ";
    cin >> user_input;

    if (user_input < 0){ //Checks for negative values
        cout << "This program doesn't accept negative numbers" << endl;
    }

    if ((user_input >= 0) && (user_input <= 100)){ //Checks in range
        is_divisible(user_input); //Calls function
        int quotient = user_input / 4; //Calculates quotient
        int remainder = user_input % 4; //Calculates remainder

        cout << "Quotient: " << quotient << " Remainder: " << remainder << endl;
    }

    if (user_input > 100){ // Checks outside of range
        int square = sqrt (user_input); // Squares using cmath
    }

    return 0;
}

void is_divisible (int n){ // Function
    if (n % 4 == 0){ // Checks divisibility by four
        cout << "The given number (" << n << ") is divisible by 4." << endl;
    } else { // Output for non-divisible
        cout << "The given number (" << n << ") is not divisible by 4." << endl;
    }
}