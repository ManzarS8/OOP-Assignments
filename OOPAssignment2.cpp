#include <iostream>
#include <string>

using namespace std;

class Staff {
    public:
        int staffId;
        string fullName;
        string deptName;

        void showRecord() {
            cout << "=== Staff Profile ===" << endl;
            cout << "Staff ID :" << staffId << endl;
            cout << "Full Name :" << fullName << endl;
            cout << "Department :" << deptName << endl;
        }
};

int main() {
    Staff s1;

    s1.staffId = 20202;
    s1.fullName = "Ishaan Mehta";
    s1.deptName = "Information Technology";

    s1.showRecord();

    return 0;
}