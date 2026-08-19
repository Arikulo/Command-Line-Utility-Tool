#include "base_converter.h"
#include <cmath>
#include <iostream>
#include <algorithm>
#include <limits>

std::string decimalToBinary(int decimal) {
    std::string binary = "";

    decimal = std::abs(decimal);

    if (decimal == 0) return "0";

    while (decimal > 0) {
        binary = static_cast<char>('0' + (decimal % 2)) + binary;
        decimal  = decimal / 2;
    }

    return binary;
}

std::string decimalToHex(int decimal) {
    std::string hex_value = "";

    decimal = std::abs(decimal);

    if (decimal == 0) return "0";

    while (decimal > 0) {
        char ch;
        int remain = decimal % 16;

        if (remain < 10) {
            ch = remain + 48;
        }
        else {
            ch = remain + 55;
        }

        hex_value = ch + hex_value;
        decimal = decimal / 16;
    }

    return hex_value;
}

int binaryToDecimal(std::string binary) {
    int decimal = 0;

    int length = binary.length();

    for (int i = 0; i < length; i++) {
        int power = std::pow(2,i);
        int bit = binary[length - i - 1] - '0';
        if (!( (bit == 0) || (bit == 1) ) ) {
            std::cout << "Inputted value is not binary." << "\n";
            return -1;
        }
        int diff = power * bit;

        decimal += diff;

    }

    return decimal;

}

std::string binaryToHex(std::string binary) {
    int decimal = binaryToDecimal(binary);
    if (decimal == -1) {
        return "Invalid";
    }
    return decimalToHex(decimal);
}

int hexToDecimal (std::string hexadecimal) {
    int decimal = 0;

    int length = hexadecimal.length();

    for (int i = 0; i < length; i++) {
        int power = std::pow(16,i);
        char bit = hexadecimal[length - i - 1];
        int bit_value;

        if (bit >='0' && bit <= '9') {
            bit_value = bit - '0';

        }

        else if (bit >= 'A' && bit <= 'F') {
            bit_value = (bit - 'A') + 10 ;
        }

        else if (bit >= 'a' && bit <= 'f') {
            bit_value = (bit - 'a') + 10;
        }

        else {
            std::cout << "Inputted value is not hexadecimal." << "\n";
            return -1;
        }

        int diff = power * bit_value;

        decimal += diff;

    }

    return decimal;

}

std::string hexToBinary(std::string hexadecimal) {
    int decimal = hexToDecimal(hexadecimal);
    if (decimal == -1) {
        return "Invalid";
    }
    return decimalToBinary(decimal);
}


void baseLoop() {
    bool is_looping = true;

    while (is_looping) {

        // std::cout << "====================" << "\n";
        std::cout << "\nAvailable functions: " << "\n\n";
        std::cout << " 0) Exit" << "\n";
        std::cout << " 1) Decimal -> Binary & Hexadecimal" << "\n";
        std::cout << " 2) Hexadecimal -> Binary & Decimal" << "\n";
        std::cout << " 3) Binary -> Decimal & Hexadecimal" << "\n";

        std::cout << "\nEnter your choice: ";
        
        int choice;
        std::cin >> choice; 

        if (!std::cin) {
            std::cout << "Invalid input, please try again" << "\n\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        continue;
        }

        switch (choice) {
            case 0: {
                is_looping = false;
                continue;
            }

            case 1: {  // decimal
                int user_decimal;
                std::cout << "Input your decimal value: ";
                std::cin >> user_decimal;
                std::cout << "The decimal " << user_decimal << " in binary is  " << decimalToBinary(user_decimal) << "\n";
                std::cout << "The decimal " << user_decimal << " in hexadecimal is  " << decimalToHex(user_decimal) << "\n";
                continue;
            }

            case 2: {  // hexadecimal
                std::string user_hex;
                std::cout << "Input your hexadecimal value: ";
                std::cin >> user_hex;
                int result = hexToDecimal(user_hex);
                if (result != -1) {
                    std::cout << "The hexadecimal " << user_hex << " in decimal is  " << result << "\n";
                }
                std::cout << "The hexadecimal " << user_hex << " in binary is  " << hexToBinary(user_hex) << "\n";
                continue;
            }

            case 3:  { // binary
                std::string user_bin;
                std::cout << "Input your binary value: ";
                std::cin >> user_bin;
                int bin_result = binaryToDecimal(user_bin);
                if (bin_result != -1) {
                    std::cout << "The binary " << user_bin << " in decimal is  " << bin_result << "\n";
                }
                std::cout << "The binary " << user_bin << " in hexadecimal is  " << binaryToHex(user_bin) << "\n";
                continue;
            }

            default:
                std::cout << "Invalid input, please try again" << "\n\n";
                continue;
        }
    }

}