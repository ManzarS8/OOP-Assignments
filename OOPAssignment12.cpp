#include <iostream>
using namespace std;

template< typename T1,typename T2, typename T3>

class student
{
 public:
        T1 mark;
        T2 name;
        T3 rollno;

  void display()
 {
  cout << "Mark:"<<mark
       << ",Name:"<<name
       << ",Rollno:"<<rollno<<endl;
 }
};

 int main ()
 {
  student<int,string,int> s1;
  s1.rollno = 9;
  s1.name = "Manzar";
  s1.mark = 87;

  s1.display();

  student<int, string, int> s2;

  s2.rollno = 6;
  s2.name = "Prashant";
  s2.mark = 85;

  s2.display();

  return 0;
 }
