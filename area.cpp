#include <iostream>

// 1. Function Prototypes (tell the compiler these exist)
void areaOfSquare();
void areaOfRectangle();
void areaOfTriangle();

int main() {
    int option;

    std::cout << "Please select the area of the shape to calculate:\n";
    std::cout << "1. Square\n2. Rectangle\n3. Triangle\n4. Quit Program\n";
    std::cin >> option;

    // 2. Call the functions (No 'void' prefix here)
    if (option == 1) {
        areaOfSquare();
    } else if (option == 2) {
        areaOfRectangle();
    } else if (option == 3) {
        areaOfTriangle();
    } else {
        std::cout << "Exiting Program...\n";
    }

    return 0;
}

// 3. Function Definitions (Simplified to handle their own inputs)
void areaOfSquare() {
    int side;
    std::cout << "Enter the side length: ";
    std::cin >> side;
    std::cout << "The area of the square is: " << (side * side) << std::endl;
}

void areaOfTriangle() {
    double base, height;
    std::cout << "Enter the base and height: ";
    std::cin >> base >> height;
    double area = 0.5 * base * height;
    std::cout << "The area of the triangle is: " << area << std::endl;
}

void areaOfRectangle() {
    int length, width;
    std::cout << "Enter the length and width: ";
    std::cin >> length >> width;
    std::cout << "The area of the rectangle is: " << (length * width) << std::endl;
}
