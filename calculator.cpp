#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <cmath>
#include <limits>
#include <climits>
#include "calculator.h"


//Calculation functions

doubleAnswer performCalculation(double a, char op, double b) {
    // base operations
    doubleAnswer results;

    switch(op) {

        case '+':
            results.value = a + b;
            if ((a > 0 && b > 0 && a > INT_MAX - b) || (a < 0 && b < 0 && a < INT_MIN - b)) {
                std::cout << "Overflow Error" << "\n";
                results.failed = true;
            }
            return results;


        case '-':
            results.value = a - b;
            if ((a > 0 && b < 0 && a > INT_MAX + b) || (a < 0 && b > 0 && a < INT_MIN + b)) {
                std::cout << "Overflow Error" << "\n";
                results.failed = true;
            }
            return results;

        case '*':
            results.value =  a * b;
            if (a != 0 && b != 0 && (a > INT_MAX / b || a < INT_MIN / b)) {
                std::cout << "Overflow Error" << "\n";
                results.failed = true;
            }
            return results;

        case '^':
            results.value = std::pow(a,b);
            if (std::isinf(results.value)) {
                std::cout << "Overflow Error" << "\n";
                results.failed = true;
            }
            return results;

        case '/':
            results.value = a / b;
            if (b == 0) {
                std::cout << "Division by zero error" << "\n";
                results.failed = true;
            }
            return results;

        case '%':
            results.value = static_cast<int>(a) % static_cast<int>(b);
            if (b == 0) {
                std::cout << "Division by zero error" << "\n";
                results.failed = true;
            }
            return results;
        
        default:
            std::cout << "Unknown operator" << "\n";
            results.failed = true;

    }


    return results;
}


void calculationLoop () {
    //setup loop while user performs calculations
    bool is_looping = true;

    while (is_looping) {

        //definitions
        doubleAnswer calculation_result;
        double a, b, result;
        char op, choice;

        //ask for user's expression
        std::cout << "Available operations:" << "\n";
        std::cout << "  +  -  *  /  ^  %  " << "\n";
        std::cout << "Write your expression: ";
        std::cin >> a >> op >> b;
        std::cin.ignore();
        
        //perform calc and get result and if it worked
        calculation_result = performCalculation(a, op, b);
        result = calculation_result.value;

        if (calculation_result.failed == false) {
            std::cout << "Result: " << a << " " << op << " " << b << " = " << result << "\n\n";
        }

        //ask to continue loop
        std::cout << "Perform another simple calculation? (Y/N): ";
        std::cin >> choice;
        std::cin.ignore();

        is_looping = (choice == 'Y' || choice == 'y');


        }
}




boolAnswer performComparison(double a, std::string op, double b) {
    boolAnswer results;

    if (op == "==") {
        results.value = (a == b);
    }

    else if (op == "!=") {
        results.value = (a != b);
    }

    else if (op == "<") {
        results.value = (a < b);
    }

    else if (op == ">") {
        results.value = (a > b);
    }

    else if (op == "<=") {
        results.value = (a <= b);
    }

    else if (op == ">=") {
        results.value = (a >= b);
    }

    else if (op == "&&") {
        results.value = (static_cast<int>(a) && static_cast<int>(b));
    }

    else if (op == "||") {
        results.value = (static_cast<int>(a) || static_cast<int>(b));
    }

    else {
        std::cout << "Invalid operator" << "\n";
        results.failed = true;
    }

    return results;

}




void comparisonLoop () {
    bool is_looping = true;

    while (is_looping) {

        //definitions
        boolAnswer calculation_result;
        double a, b, result;
        char choice;
        std::string op;

        //ask for user's expression
        std::cout << "Available operations:" << "\n";
        std::cout << "  ==  !=  >  >=  <  <=  &&  ||  " << "\n";
        std::cout << "Write your expression: ";
        std::cin >> a >> op >> b;
        std::cin.ignore();
        
        //perform calc and get result and if it worked
        calculation_result = performComparison(a, op, b);
        result = calculation_result.value;


        if (calculation_result.failed == false) {
            std::cout << "Result: " << a << " " << op << " " << b << " is " << (result ? "true" : "false ") << "\n\n";
        }

        //ask to continue loop
        std::cout << "Perform another simple calculation? (Y/N): ";
        std::cin >> choice;
        std::cin.ignore();

        is_looping = (choice == 'Y' || choice == 'y');

    }
}




intAnswer performLogic(double a, std::string op, double b) {
    intAnswer results;

    int bit_a = static_cast<int>(a);
    int bit_b = static_cast<int>(b);

    if (op == "AND") {
        results.value = (bit_a & bit_b);
    }

    else if (op == "OR") {
        results.value = (bit_a | bit_b);
    }

    else if (op == "XOR") {
        results.value = (bit_a ^ bit_b);
    }

    else {
        std::cout << "Invalid operator" << "\n";
        results.failed = true;
    }

    return results;

}




void logicLoop () {
    bool is_looping = true;

    while (is_looping) {

        //definitions
        intAnswer calculation_result;
        double a, b, result;
        char choice;
        std::string op;

        //ask for user's expression
        std::cout << "Available operations:" << "\n";
        std::cout << "  AND  OR  XOR  " << "\n";
        std::cout << "Write your expression: ";
        std::cin >> a >> op >> b;
        std::cin.ignore();
        
        //perform calc and get result and if it worked
        calculation_result = performLogic(a, op, b);
        result = calculation_result.value;


        if (calculation_result.failed == false) {
            std::cout << "Result: " << a << " " << op << " " << b << " is " << result << "\n\n";
        }

        //ask to continue loop
        std::cout << "Perform another simple calculation? (Y/N): ";
        std::cin >> choice;
        std::cin.ignore();

        is_looping = (choice == 'Y' || choice == 'y');

    }
}


void calculatorLoop() {
    bool is_looping = true;

    while (is_looping) {

        // std::cout << "====================" << "\n";
        std::cout << "\nAvailable functions: " << "\n\n";
        std::cout << " 0) Exit" << "\n";
        std::cout << " 1) Simple operations" << "\n";
        std::cout << " 2) Comparison operations" << "\n";
        std::cout << " 3) Logic operations" << "\n";

        std::cout << "\nEnter your choice: ";
        
        int choice;
        std::cin >> choice; 

        if (!std::cin) {
            std::cout << "Invalid input, please try again" << "\n\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        continue;
        }

        switch(choice) {
            case 0:
                is_looping = false;
                break;

            case 1:
                calculationLoop();
                continue;
            
            case 2:
                comparisonLoop();
                continue;

            case 3:
                logicLoop();
                continue;
            
        
            default:
                std::cout << "Invalid input, please try again" << "\n\n";
                continue;

        }
    }

}

