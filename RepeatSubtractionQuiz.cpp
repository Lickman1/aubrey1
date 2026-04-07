#include <iostream>
#include <ctime> // for time function
#include <cstdlib> // for rand and srand functions
using namespace std;
int main()
{

srand(time(0));
int number1 = rand() % 100;
cout << "Guess a magic number between 0 and 100" ;
int answer;
cin >> answer;


    if (answer == number1) {
        cout << "The number is " << number1;
    }else if (answer > number1) {
        cout << "The number is too high";
    }else {
    cout << "The number is too low";
    }
    

cout << "Wrong answer. Try again";
cin >> answer;
}/*cout << "You got it!" << number1 <<endl;
return 0;

*/





