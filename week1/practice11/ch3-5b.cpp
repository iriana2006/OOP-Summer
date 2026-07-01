#include <iostream>
#include <iomanip>
using namespace std;

int main (void){
    cout << left << setw(10) << "Meters" << setw(10) << "Feet" << endl;
    cout << fixed << setprecision(3);

    for (int i = 1; i <= 15; i++){
        cout << left << setw(10) << i << setw(10) << i * 3.280 << endl;
    }

    return 0;
}