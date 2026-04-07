#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
  srand(time(0));

  int number1 = rand() % 10;
  // int number2 = rand () % 10;
  int DaysUnilExpiration;

  /*if (number1 < number2){

    /*int temp = number1;
     number1 = number2;
     number2 = temp;
     int number2 = DaysUnilExpiration;

  }*/
  if (number1 == 5) {
    std ::cout << " Your subscription will expire in " << " 3 days\n "
               << " Renew now and save 10%!\n\n ";
  }
    else if(number1 >=1 && number1 < 5){
      std ::cout << " Your subscription will expire in " << number1 << " days "
                 << " Renew now and save 20%!\n\n ";}
    else if(number1 == 0){
      std ::cout << " Your subscription has expired\n\n. ";
    }
    else
     std :: cout << "You have an active subscription\n\n ";
    {
      std :: cout << "Didn't match your expectation?\n" ;
      std :: cout << "Wanna try it again?\n";
      std :: cout << " 1. Yes \n";
      std :: cout << " 2. No \n";
    
      int option;
      std :: cin >> option;

      if (option == 1){
        main();
      }
      else{
        std :: cout << " Exit ";
      }
    }
  }
