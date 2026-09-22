#include <iostream>
#include <string>
using namespace std;

class Pupil {
    public:
    int id;
    string name;
    string department;

    Pupil(int pupilId, string pupilName, string pupilDept) {
        id = pupilId;
        name = pupilName;
        department = pupilDept;
    }

    void showData() {
        cout << "=== Academic Record ===" << endl;
        cout << "ID Number : " << id << endl;
        cout << "Name      : " << name << endl;
        cout << "Dept      : " << department << endl;
    }

};

int main() {
    Pupil p1(101, "Rahul Sharma", "Data Science");
    p1.showData();

    return 0;
}