#include <iostream>
#include <string>

using namespace std;

class StaffMember {
public:
int staff_id;
int monthly_pay;
string full_name;
string dept_title;

void show_info()
{
    cout << "==============================" << endl;
    cout << "Record for:" << full_name << endl;
    cout << "ID. Number:" << staff_id << endl;
    cout << "Department:" << dept_title << endl;
    cout << "Earnings: $" << monthly_pay << endl; 
    cout << "==============================" << endl;
}

};

int main() {
    StaffMember person1;

    person1.staff_id = 10102;
    person1.monthly_pay = 95000;
    person1.full_name = "Rohan Verma";
    person1.dept_title = "AIML";

    person1.show_info();

    return 0;
}