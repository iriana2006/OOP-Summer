#include <iostream>
#include <random>
using namespace std;

int main (void){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distr(0, 2);

    int comp_value = distr(gen);
    int user_input = 0;

    cout << "Make a selection: Scissor (0), Rock (1), Paper (2)" << endl;
    cin >> user_input;

    if (user_input > 2){
        comp_value = -1;
        cout << "Enter an input within the range!" << endl;
    } else if (user_input < 0) {
        comp_value = 10;
        cout << "Enter an input within the range!" << endl;
    }

    switch (comp_value){
        case 0:
            cout << "Computer is scissor. ";
            break;
        case 1:
            cout << "Computer is rock. ";
            break;
        case 2:
            cout << "Computer is paper. ";
            break;
    }
        switch (user_input){
        case 0:
            cout << "You are scissor. ";
            break;
        case 1:
            cout << "You are rock. ";
            break;
        case 2:
            cout << "You are paper. ";
            break;
    }

    if (user_input == comp_value){
        cout << "You tie." << endl;
    }
    if (((user_input == 0) && (comp_value == 2)) || ((user_input == 1) && (comp_value == 0)) || ((user_input == 2) && (comp_value == 1))) {
        cout << "You win." << endl;
    }
    if (((user_input == 2) && (comp_value == 0)) || ((user_input == 0) && (comp_value == 1)) || ((user_input == 1) && (comp_value == 2))) {
        cout << "Computer wins." << endl;
    }

    return 0;
}