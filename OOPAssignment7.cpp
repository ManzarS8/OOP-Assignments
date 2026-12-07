
#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    string name;
    int age;
    string contactInformation;

public:
    Person(const string &personName, int personAge, const string &contact)
        : name(personName), age(personAge), contactInformation(contact)
    {
    }

    void displayPerson() const
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact: " << contactInformation << endl;
    }
};

class Student : public Person
{
private:
    int rollNumber;
    string branch;

public:
    Student(const string &studentName, int studentAge, const string &contact,
            int studentRollNumber, const string &studentBranch)
        : Person(studentName, studentAge, contact),
          rollNumber(studentRollNumber), branch(studentBranch)
    {
    }

    void display() const
    {
        cout << "--- Student Details ---" << endl;
        displayPerson();
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Branch: " << branch << endl;
    }
};

int main()
{
    Student student("Murad Shaikh", 10, "225-0671", 171, "Data Science");
    student.display();
    return 0;
}