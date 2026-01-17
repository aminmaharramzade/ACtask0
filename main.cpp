#include <iostream>
#include <vector>

int main() {
    int num1, num2;

    // Reading 2 integer numbers from the user
    std::cout << "Enter the first integer: ";
    std::cin >> num1;
    std::cout << "Enter the second integer: ";
    std::cin >> num2;

    // Mathematical operations
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;

    // Printing results
    std::cout << "\nResults:" << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Difference: " << difference << std::endl;
    std::cout << "Product: " << product << std::endl;

    // Finding and printing all divisors of the first integer
    std::cout << "Divisors of " << num1 << ": ";
    
    // We iterate from 1 up to the absolute value of num1
    int absoluteNum1 = std::abs(num1);
    if (absoluteNum1 == 0) {
        std::cout << "Every non-zero integer is a divisor of 0.";
    } else {
        for (int i = 1; i <= absoluteNum1; i++) {
            if (absoluteNum1 % i == 0) {
                std::cout << i << " ";
            }
        }
    }
    std::cout << std::endl;

    return 0;
}
