#include <iostream>

int main() {
    char oper;
    double num1, num2, result;


    std::cout << "Enter an operator (+, -, *, /): ";
    std::cin >> oper;
    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    switch (oper) {
        case '+':
            result = num1 + num2;
            std::cout << num1 << " + " << num2 << " = " << result;
            break;
        case '-':
            result = num1 - num2;
            std::cout << num1 << " - " << num2 << " = " << result;
            break;
        case '*':
            result = num1 * num2;
            std::cout << num1 << " * " << num2 << " = " << result;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
                std::cout << num1 << " / " << num2 << " = " << result;
            } else {
                std::cout << "Error! Division by zero is not allowed.";
            }
            break;
        default:

            std::cout << "Error! Invalid operator.";
            break;
    }

    std::cout << std::endl;
    return 0;
}
