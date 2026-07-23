#include <iostream>
#include <iomanip>
using namespace std;
// STATIC VARIABLES

void t1();
void t2();

int y;

int main (void){
    t1();
    t2();
    t1();
    

    return 0;
}

void t1(){
    static int x = 0;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    x++;
    y++;
}

void t2(){
    int x = 0;
    cout << "------------------------------" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
}