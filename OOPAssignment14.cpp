#include <fstream>
#include <iostream>
#include <string>
using namespace std;

struct Employee
{
    int employeeID;
    string name;
    string department;
};

int main()
{
    const string fileName = "employees.txt";
    Employee employee;

    cout << "Enter employee ID: ";
    cin >> employee.employeeID;
    cout << "Enter employee name: ";
    cin >> ws;
    getline(cin, employee.name);
    cout << "Enter department: ";
    getline(cin, employee.department);

    ofstream output(fileName, ios::app);
    if (!output)
    {
        cerr << "Error: could not open employee file for writing." << endl;
        return 1;
    }
    output << employee.employeeID << '\n'
           << employee.name << '\n'
           << employee.department << '\n';
    output.close();
    if (!output)
    {
        cerr << "Error: could not finish writing employee record." << endl;
        return 1;
    }

    ifstream input(fileName);
    if (!input)
    {
        cerr << "Error: could not open employee file for reading." << endl;
        return 1;
    }

    cout << "\n--- Employee Records ---" << endl;
    Employee savedEmployee;
    while (input >> savedEmployee.employeeID)
    {
        input.ignore();
        if (!getline(input, savedEmployee.name) ||
            !getline(input, savedEmployee.department))
        {
            cerr << "Error: employee file contains an incomplete record." << endl;
            return 1;
        }
        cout << "Employee ID: " << savedEmployee.employeeID << endl;
        cout << "Name: " << savedEmployee.name << endl;
        cout << "Department: " << savedEmployee.department << endl;
        cout << endl;
    }
    if (!input.eof())
    {
        cerr << "Error: could not read employee records." << endl;
        return 1;
    }
    return 0;
}