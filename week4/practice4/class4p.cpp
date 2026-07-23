#include <iostream>
using namespace std;

template<typename T>
T maxvalue(const T& value1, const T& value2){
    if (value1 > value2){
        return value1;
    } else if (value2 > value1){
        return value2;
    } else {
        return 0;
    }
}

int main (void){

    cout << maxvalue<int>(3, 3) << endl;

    return 0;
}