#include <iostream>
using namespace std;

class Attendance {
    private:
    string attendance;
    bool isAbsent(){
        int count = 0;
        for (int i = 0; i < attendance.size(); i++){
            if (attendance[i] == 'A'){
                count++;
            }
        }
        if (count > 2){
            return true;
        } else {
            return false;
        }
    }
    bool isLate(){
        int count = 0;
        for (int i = 0; i < attendance.size(); i++){
            if (attendance[i] == 'L'){
                count++;
            }
        }
        if (count >= 3){
            return true;
        } else {
            return false;
        }

    }

    public:
    Attendance (const string& atd){
        attendance = atd;
        checkAttendance();
    } 
    bool checkAttendance(){
        if ((isAbsent() == false) && (isLate() == false)){
            cout << "PASSED" << endl;
            return true;
        } else {
            cout << "FAILED" << endl;
            return false;
        }
    } 

};

int main(void){
    Attendance atd1("PPALLP");
    Attendance atd2("PPALLL");
    
    return 0;
}