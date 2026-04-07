#include <iostream>
#include <cstdlib>
#include <ctime>

int main (){
    srand(time(0));

    int number1 = rand() % 10;
    int number2 = rand () % 10;

     if (number1 < number2){

        int temp = number1;
        number1 = number2;
        number2 = temp;

     }


     std :: cout << " Kodi " << number1 << " kuchotsa " << number2 << " yankho ndi chani? ";
     int answer;
     std :: cin >> answer;

     if ( number1 - number2 == answer ) 
        std :: cout << " Yankho lanu ndilolondora, " << " yankho ndi : "<< answer << " \n "; 
        
        else

        std :: cout << " Yankho lanu ndilolakwa " << number1 << " kuchotsa " << number2 << " yankho lake ndi : " << answer << "\n";

        int yankho;

        std :: cout << " Kodi mukufuna kuyesanso mwayi wanu?\n ";

        std :: cout << " 1. Eya.\n ";
        std :: cout << " 2. Ayi.\n ";
        
        std :: cin >> yankho;
     
     if (yankho == 1){
        main();
     }
     else {
     std :: cout << " Exit ";
     }
    return 0;
     }
