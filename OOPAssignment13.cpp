#include <fstream>
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int rollNumber;
    string name;
    string branch;
};

int main()
{
    const string fileName = "students.txt";
    Student student;

    cout << "Enter roll number: ";
    cin >> student.rollNumber;
    cout << "Enter student name: ";
    cin >> ws;
    getline(cin, student.name);
    cout << "Enter branch: ";
    getline(cin, student.branch);

    ofstream output(fileName, ios::app);
    if (!output)
    {
        cerr << "Error: could not open student file for writing." << endl;
        return 1;
    }
    output << student.rollNumber << '\n'
           << student.name << '\n'
           << student.branch << '\n';
    output.close();
    if (!output)
    {
        cerr << "Error: could not finish writing student record." << endl;
        return 1;
    }

    ifstream input(fileName);
    if (!input)
    {
        cerr << "Error: could not open student file for reading." << endl;
        return 1;
    }

    cout << "\n--- Saved Student Records ---" << endl;
    Student savedStudent;
    while (input >> savedStudent.rollNumber)
    {
        input.ignore();
        if (!getline(input, savedStudent.name) ||
            !getline(input, savedStudent.branch))
        {
            cerr << "Error: student file contains an incomplete record." << endl;
            return 1;
        }
        cout << "Roll Number: " << savedStudent.rollNumber << endl;
        cout << "Name: " << savedStudent.name << endl;
        cout << "Branch: " << savedStudent.branch << endl;
        cout << endl;
    }
    if (!input.eof())
    {
        cerr << "Error: could not read student records." << endl;
        return 1;
    }
    return 0;
}