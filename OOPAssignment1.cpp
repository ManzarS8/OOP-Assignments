#include <iostream>
#include <string>

using namespace std;

class Book {
public:
    int price;
    string authorName;
    string booktitle;

    void displayDetails() {
        cout << "Price:" << price << endl;
        cout << "Author Name:" << authorName << endl;
        cout << "Title:" << booktitle << endl;

    }
};

int main() {
    Book b1; 

    b1.price = 650;
    b1.authorName = "Reema Thareja";
    b1.booktitle = "Data Structures using C";

    b1.displayDetails();

    return 0;
}