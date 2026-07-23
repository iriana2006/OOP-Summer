#include <iostream>
using namespace std;

int main (void){
    int count = 0;
    int& r = count;

    r++;

    cout << count << endl;

    return 0;
}