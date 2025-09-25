#include <iostream>
#include "math.h"

int main() {
    int num1, num2;
    
    // Get user input
    std::cout << "Enter first integer: ";
    std::cin >> num1;
    std::cout << "Enter second integer: ";
    std::cin >> num2;
    
    // Print results using add and multiply functions
    std::cout << num1 << " + " << num2 << " = " << add(num1, num2) << std::endl;
    std::cout << num1 << " * " << num2 << " = " << multiply(num1, num2) << std::endl;
    
    // Demonstrate overloaded functions
    std::cout << "Three int addition (1,2,3): " << add(1, 2, 3) << std::endl;
    std::cout << "Double addition (2.5, 3.7): " << add(2.5, 3.7) << std::endl;
    
    return 0;
}