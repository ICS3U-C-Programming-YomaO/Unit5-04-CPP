// Copyright (c) 2025 Yoma Ozoh All rights reserved
//
// Created By : Yoma Ozoh
// Date : November, 2025
// This program changes grade level to percentage
//

#include <iostream>

// Calculator function
float calculate(char sign, float firstNumber, float secondNumber) {
    if (sign == '+') {
        return firstNumber + secondNumber;
    } else if (sign == '-') {
        return firstNumber - secondNumber;
    } else if (sign == '*') {
        return firstNumber * secondNumber;
    } else if (sign == '/') {
        return firstNumber / secondNumber;
    } else if (sign == '+') {
        return firstNumber + secondNumber;
    }
}
int main() {
    char sign;
    float firstNumber;
    float secondNumber;

    while (true) {
        try {
            // Ask for operation
            std::cout << "Please enter an operation (+, -, *, /): ";
            std::cin >> sign;

            // Check if operation is valid
            if (sign != '+' && sign != '-' && sign != '*' && sign != '/') {
                throw sign;
            }
        } catch (...) {
            std::cout << "That is not a valid operation. Please try again."
            << std::endl;
            return 0;
        }

        try {
            // Ask for first number
            std::cout << "Enter first number: ";
            std::cin >> firstNumber;
            // try catch if user didn't input valid number
        } catch (...) {
            std::cout << "Enter a valid number!" << std::endl;
            break;
        }


        try {
            // Ask for second number
            std::cout << "Enter second number: ";
            std::cin >> secondNumber;
        } catch (...) {
            std::cout << "Enter a valid number!" << std::endl;
            break;
        }
            // Prevent division by zero
            if (sign == '/' && secondNumber == 0) {
                std::cout << "Error: You can't divide by 0.\n";
            }
            // Calculate result
            float result = calculate(sign, firstNumber, secondNumber);

            // Display result
            std::cout << "\nThe result of: "
                      << firstNumber << " " << sign << " "
                      << secondNumber << " = " << result << std::endl;
            break;
    }
}
