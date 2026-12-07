
#include <iostream>
using namespace std;

template <typename Type>
void swapValues(Type &num1, Type &num2)
{
    Type temp;

    cout << "\nStep 1: Store num1 in temp" << endl;
    temp = num1;
    cout << "temp = " << temp << endl;

    cout << "Step 2: Assign num2 to num1" << endl;
    num1 = num2;
    cout << "num1 = " << num1 << endl;

    cout << "Step 3: Assign temp to num2" << endl;
    num2 = temp;
    cout << "num2 = " << num2 << endl;
}

int main()
{
    int employeeID1 = 2436;
    int employeeID2 = 0091;

    cout << "Employee IDs" << endl;
    cout << "Before Swapping: "
         << employeeID1 << " " << employeeID2 << endl;

    swapValues(employeeID1, employeeID2);

    cout << "After Swapping: "
         << employeeID1 << " " << employeeID2 << endl;


    int room1 = 11;
    int room2 = 21;

    cout << "\nRoom Numbers" << endl;
    cout << "Before Swapping: "
         << room1 << " " << room2 << endl;

    swapValues(room1, room2);

    cout << "After Swapping: "
         << room1 << " " << room2 << endl;


    int priority1 = 1;
    int priority2 = 7;

    cout << "\nTask Priorities" << endl;
    cout << "Before Swapping: "
         << priority1 << " " << priority2 << endl;

    swapValues(priority1, priority2);

    cout << "After Swapping: "
         << priority1 << " " << priority2 << endl;

    return 0;
}