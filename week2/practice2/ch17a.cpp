#include <iostream>
using namespace std;

void sort(string& s, int high){
    if (high > 0){
        int indexOfMax = 0;
        char max = s[0];
        for (int i = 1; i <= high; i++){
            if (s[1] > max){
                max = s[i];
                indexOfMax = i;
            }
        }
    }
}

int main(void){

    return 0;
}