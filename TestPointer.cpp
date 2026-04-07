#include <iostream>
#include <string>
using namespace std;
int main()
{
    double radius = 5;
    double* const p = &radius;
    double length = 5;
    int count;
    *p = 6; // OK
    //p = &length; // Wrong because p is constant pointer
    const double* p1 = &radius;
    //*p1 = 6; // Wrong because p1 points to a constant data
    p1 = &length; // OK
    const double* const p2 = &radius;
  //  *p2 = 6; // Wrong because p2 points to a constant data
   // p2 = &length; // Wrong because p2 is a constant pointer



int* pCount = &count;
cout << "The value of count is " << count << endl;
cout << "The address of count is " << &count << endl;
cout << "The address of count is " << pCount << endl;
cout << "The value of count is " << *pCount << endl;

cout << p1 << endl;
cout << *p1 << endl;
cout << *p << endl;
//out << (*p)[0] << endl;
return 0;
}