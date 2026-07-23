#include <iostream>
using namespace std;

int main(void){
    int input, output;
    cout << "Enter an integer: " << endl;
    cin >> input;

    if (input > 6){
        cout << "Greater than 6" << endl;
    } else if (input == 5) {
        cout << "Equal to five" << endl;
    }

    output = (input < 1)? 2 : 10;
    cout << output << endl;
    
    return 0;
}