	#include <iostream>
	using namespace std;

	template<typename T >
	T compareValues ( T a,T b)
	{
	 if ( a>b)
	  return a;
	else
	 return b;
	}
	 int main ()
	 {
	  cout<<"Higher Student Marks:"<<compareValues(29,71)<<endl;
	  cout<<"Higher Prouct Price:"<<compareValues(190.8f,100.5f)<<endl;
	  cout<<"Higher  Sensor Reading:"<<compareValues(112.3f,456.6f)<<endl;

	  return 0;
	 }