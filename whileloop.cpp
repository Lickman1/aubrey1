#include <iostream>

int main() {
    int answer;
    bool isValid = false;

    // Use a loop to keep asking until the input is correct
    while (!isValid) {
        std::cout << "Enter an integer between 5 and 10: ";
        std::cin >> answer;

        if (answer >= 5 && answer <= 10) {
            std::cout << "Your input (" << answer << ") has been accepted." << std::endl;
            isValid = true; // This breaks the loop
        } 
        else {
            std::cout << "Sorry, you entered " << answer 
                      << ". Please enter a value between 5 and 10." << std::endl;
        }
    }

    return 0;
}
