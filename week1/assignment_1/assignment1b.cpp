//Anastasia Irizarry COP 3710 SUMMER
#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
using namespace std;

int main (void) {
    double side = 0; // Float for hexagon side
    cout << "Enter the side: ";
    cin >> side;

    double area = (6 * (pow(side, 2))/(4 * tan(M_PI / 6)));

    cout << "The area of the hexagon is " << area << endl;

    return 0;
}