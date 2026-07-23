#include <iostream>
#include <string>
using namespace std;

void count (string s);

int main (void){
   string st;

    cout << "Enter a string: ";
    getline(cin, st);
    count(st);

    return 0;
}

void count (string s){
    for (int i = 0; i < s.length(); i++){
        int count = 0;
        char c;
        c = s[i];
        for (int j = 0; j < s.length(); j++){
            if (c = s[j]){
                count++;
            }
            cout << c << ": " << count << " times" << endl;
            count = 0;
        }
    }
}