#include <iostream>
#include <cstring>
using namespace std;

class Person {
    private:
        int age;
        char* name;

    public:

        Person(int a, char& n1){
            age = new int(a);
            name = new char[strlen(n1) +1];
            strcpy(name, n1);
        }

        Person(char& n2){

        }

        ~Person() {
            delete[] name;
        }

        void display(){
            cout << name << endl;
            cout << age << endl;
        }

    
};

int main (void) {

    return 0;
}