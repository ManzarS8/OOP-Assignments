#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    const string fileName = "document.txt";
    int choice;

    cout << "1. Create/overwrite file\n"
         << "2. Update file (append)\n"
         << "3. Access file (read)\n"
         << "Choose an operation: ";
    cin >> choice;
    cin.ignore();

    if (choice == 1 || choice == 2)
    {
        const ios::openmode mode = (choice == 1) ? ios::out : ios::app;
        ofstream output(fileName, mode);
        if (!output)
        {
            cerr << "Error: could not open file for writing." << endl;
            return 1;
        }

        cout << "Enter text (one line): ";
        string text;
        getline(cin, text);
        output << text << '\n';
        output.close();
        if (!output)
        {
            cerr << "Error: could not finish writing the file." << endl;
            return 1;
        }
        cout << "File updated successfully." << endl;
    }
    else if (choice == 3)
    {
        ifstream input(fileName);
        if (!input)
        {
            cerr << "Error: could not open file for reading." << endl;
            return 1;
        }

        string line;
        while (getline(input, line))
        {
            cout << line << endl;
        }
        if (!input.eof())
        {
            cerr << "Error: could not read the file." << endl;
            return 1;
        }
    }
    else
    {
        cerr << "Error: invalid operation." << endl;
        return 1;
    }

    return 0;
}