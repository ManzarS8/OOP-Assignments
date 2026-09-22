#include <iostream>
#include <string>

using namespace std;

class Novel {
    public:
    
    string name;
    string writer;
    int cost;
    int pageCount;

    Novel() {
        name = "Untitled";
        writer = "Anonymous";
        cost = 0;
        pageCount = 0;

    }

    Novel(string n, string w, int c, int pc) {
        name = n;
        writer = w;
        cost = c;
        pageCount = pc;
    }

    void showDetails() {
        cout << "Book Name:" << name << endl;
        cout << "Written by:" << writer << endl;
        cout << "Price: $" << cost << endl;
        cout << "Total Pages" << pageCount << endl;        
        cout << "=========================" << endl;
    }

};

int main() {
    Novel novel1;
    
    Novel novel2("A Tour of C++", "Bjarne Stroustrup", 45, 240);

    cout << "--- Printing Default Object ---" << endl;

    cout << "--- Printing Parameterised Object ---" << endl;
    novel2.showDetails();
    
    return 0;
}