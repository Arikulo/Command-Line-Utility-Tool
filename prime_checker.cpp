#include "prime_checker.h"
#include <cmath>
#include <iostream>

// LOGIC

bool isPrime(int number) {

    //negatives, 0, 1 are all non-prime
    if (number < 2) return false; 

    //find sqrt for value to check up to
    int maxValue = static_cast<int>(std::sqrt(number)); 

    //base cases, 2 is prime and any subsequent even integer is non-prime
    if (number == 2) return true;
    if (number % 2 == 0) return false;
    
    //check odd numbers up to max value, return false if any value is a factor
    for (int i = 3; i <= maxValue; i = i + 2) {
        if (number % i == 0) {
            std::cout << "    " << i << " x " << number / i << " = " << number << "\n";
            return false;
        }
    }

    //if this is reached, then it must be prime
    return true;
}

void runPrimeTest() {

    int user_value;

    std::cout << "Please enter a value to check: ";
    std::cin >> user_value;

    bool answer = isPrime(user_value);

    int user_int = static_cast<int>(user_value);

    std::cout << "The number " << user_int << " is " << (answer ? "prime" : "not prime") << "\n";

}


// RUNNING LOOP

void primeLoop() {
    bool is_looping = true;

    while (is_looping) {

        // std::cout << "====================" << "\n";
        std::cout << "\nAvailable functions: " << "\n\n";
        std::cout << " 0) Exit" << "\n";
        std::cout << " 1) Prime Checker" << "\n";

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
                continue;

            case 1:
                runPrimeTest();
                continue;
            

            default:
                std::cout << "Invalid input, please try again" << "\n\n";
                continue;

        }
    }

}

