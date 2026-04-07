#include <iostream>
using namespace std;
int main()
{
int list[6] = {11, 12, 13, 14, 15, 16};
int* p = list;
//declare array;
//declare pointer;
for (int i = 0; i < 6; i++)
cout << "address: " << (list + i) <<
" value: " << *(list + i) << " " <<
" value: " << list[i] << " " <<
" value: " << *(p + i) << " " <<
" value: " << p[i] << endl;
//incrementing address
/*dereference operator
array with index
dereference operator
pointer with index*/
return 0;
}