#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDice() {
    return rand() % 6 + 1;
}

int diceSum () {
    return rollDice() + rollDice();
}

int main (void){
    srand(time(0));

    int points = 0;
    int sum = diceSum();

    cout << "First roll: " << sum << endl;

    if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose!" << endl;
    } else if ((sum) == (7 || 11)){
        cout << "You win!" << endl;
        }

    points = sum;
    cout << "Point is: " << points << endl;

    while (true){
        sum = diceSum();
        cout << "You rolled: " << sum << endl;
        if (sum == points){
            cout << "You win!" << endl;
            break;
        } else if (sum == 7){
            cout << "You lose!" << endl;
            break;
        }
    }

    return 0;
}