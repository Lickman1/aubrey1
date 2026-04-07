#include <iostream>
#include <cstdlib>
#include <ctime>

int main(){
    srand(time(0));

    int number1 = rand() % 12;

    switch (number1){ 
        
        case 0:
        std::cout << "You have an active subscription." << std::endl;
        break;
    case 1:
        std::cout << "Your subscription expires within a day! Renew now and save 20%!" << std::endl;
        break;
    // Grouping cases 2, 3, 4, 5 together
    case 2:
    case 3:
    case 4:
    case 5:
        std::cout << "Your subscription will expire in " << number1 << " days. Renew now and save 10%!" << std::endl;
        break;
    // Grouping cases 6 to 10
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        std::cout << "Your subscription will expire soon. Renew now and save 20%!" << std::endl;
        break;
    default:
        std::cout << "Your subscription has expired." << std::endl;
        break;
            
        }  
        return 0;
    }