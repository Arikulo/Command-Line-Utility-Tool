#include "utility_tool.h"

int main() {
	bool keepRunning = true;

	while (keepRunning) {
		std::cout << "\n=======================================" << "\n";
		std::cout << "        UTILITY TOOL MAIN MENU        " << "\n";
		std::cout << "=======================================" << "\n";
		std::cout << " 0) Exit" << "\n";
		std::cout << " 1) Calculator" << "\n";
		std::cout << " 2) Prime Number checker" << "\n";
		std::cout << " 3) Temperature converter" << "\n";
		std::cout << " 4) Base converter" << "\n";
		std::cout << "\nEnter your choice: ";

		int choice;
		std::cin >> choice;

		if (!std::cin) {
			std::cout << "Invalid input, please try again" << "\n";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			continue;
		}

		switch (choice) {
			case 0:
				keepRunning = false;
				break;
			case 1:
				std::cout << "\n\n=======================================" << "\n";
                std::cout << "  MATHEMATICAL EXPRESSION EVALUATOR   " << "\n";
                std::cout << "=======================================" << "\n";
                std::cout << "This program evaluates mathematical expressions" << "\n";
                std::cout << "using various operators and precedence rules." << "\n\n";

                calculatorLoop();

                std::cout << "\nThanks for using the calculator!" << "\n";
				break;

			case 2:
				std::cout << "\n\n=======================================" << "\n";
                std::cout << "  PRIME NUMBER EVALUATOR   " << "\n";
                std::cout << "=======================================" << "\n";
                std::cout << "This program evaluates whether a given integer is prime or not." << "\n";
                std::cout << "Float inputs will be truncated to integer values for prime number testing." << "\n\n";

                primeLoop();

                std::cout << "\nThanks for using the function!" << "\n";
				break;
				
			case 3:
				std::cout << "\n\n=======================================" << "\n";
                std::cout << "       TEMPERATURE CONVERTER APP      " << "\n";
                std::cout << "=======================================" << "\n";
                std::cout << "This program converts temperatures" << "\n";
                std::cout << "using common temperature scales." << "\n\n";

                temperatureMainLoop();

                std::cout << "\nThanks for using the temperature converter!" << "\n";
				break;

            case 4:
				std::cout << "\n\n=======================================" << "\n";
                std::cout << "       BASE CONVERTER APP      " << "\n";
                std::cout << "=======================================" << "\n";
                std::cout << "This program converts numbers between different base numerical systems" << "\n";
                std::cout << "including decimal, hexadecimal and binary." << "\n\n";

                baseLoop();

                std::cout << "\nThanks for using the base converter!" << "\n";
				break;
			

			default:
				std::cout << "Invalid input, please try again" << "\n";
				break;
		}
	}

	std::cout << "Thanks for using the utility tool!" << "\n";
	return 0;
}
