#include <iostream>
#include <string>
using namespace std;

int main (void) {
    string f_name = "Bayazit";
    string l_name = "Karaman";
    double hours = (16 * (1.25 * 2 + 2.5) + 2 + 2) * 60 * 60;

    cout << "First Name: " << f_name << endl;
    cout << "Last Name: " << l_name << endl;
    cout << "I am supposed to spend " << hours << " seconds studying C++ Programming" << endl;

    return 0;
}