#include <iostream>
#include <iomanip>
using namespace std;

int main (void) {
    double distance, miles, price, cost;

    cout << "Enter the driving distance: "; 
    cin >> distance;
    cout << "Enter miles per gallon : ";
    cin >> miles;
    cout << "Enter price per gallon: ";
    cin >> price;

    cost = (distance/miles) * price;

    cout << "The cost of driving is $" << fixed << setprecision(2) << cost << endl;

    return 0;
}