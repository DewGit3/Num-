#include <iostream>

int main() {

    // 
    float num1, num2, result;
    std::string op;

    std::cout << "                      [ calculator ]" << std::endl;
    std::cout << "┌───────────────────────────────────────────────────────┐\n";

    std::cout << "  Hi user! First, you need to enter two \n  numbers in a row, and then a mathematical operation.\n\n";

    std::cout << "  >> ";
    std::cin >> num1;

    std::cout << "  >> ";
    std::cin >> num2;

    std::cout << "  >> ";
    std::cin >> op;


    if (op == "+") {
        result = num1 + num2;
        std::cout << "\n  Result: " << result;
    }


    else if (op == "-") {
        result = num1 - num2;
        std::cout << "\n  Result: " << result;
    }


    else if (op == "*" || op == "x") {
        result = num1 * num2;
        std::cout << "\n  Result: " << result;
    }


    else if (op == "/" || op == ":") {
        if (num2 == 0) {
            std::cout << "\n  division by zero.";
        }

        else {
            result = num1 / num2;
            std::cout << "\n  Result: " << result;
        }
    }

    else if (op == "%") {
        if (num2 == 0) {
            std::cout << "\n  division by zero.";
        }

        else {
            int result = static_cast<int>(num1) % static_cast<int>(num2);
            std::cout << "\n  Result: " << result;
        }
    }

    else {
        std::cout << "\n  unsupported operation.";
    }
}