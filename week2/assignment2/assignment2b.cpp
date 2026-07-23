#include <iostream>
using namespace std;

int evenCount (int value);

int main (void){
    int input;
    cout << "Enter an integer: ";
    cin >> input;
    int count = evenCount(input);
    cout << "There is " << count << " even numbers in " << input << endl;

    return 0;
}

int evenCount (int value){
    if (value < 10){
        if (value % 2 == 0){
            return 1;
        } else {
            return 0;
        }
    }
    if (value%2 == 0){
        return (1 + evenCount(value/10));
    }
    if (value%2 != 0){
        return evenCount(value/10);
    }
}