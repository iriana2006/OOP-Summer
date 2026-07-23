//Anastasia Irizarry COP 3710 SUMMER
#include <iostream>
#include <string>
using namespace std;

int main (void) {
    string user_input, output;

    cout << "Enter a string: ";
    getline(cin, user_input);

    int size = sizeof(user_input); //Calculates index

    for (int i = 0; i <= size; i++){ //Cycles through string characters
        if (!(i % 2 == 0)){ //Only adds odd characters of index
            output += user_input[i];
        }
    }
    cout << output << endl;

    return 0;
}