#include <iostream>
#include "Home.h"

int main()
{
	double num1{}, num2{};
	int oper{};
	std::cout << "Enter the first number: ";
	std::cin >> num1;
	std::cout << "Enter the second number: ";
	std::cin >> num2;
	std::cout << "Select an operation (1 - addition, 2 - subtraction, 3 - multiplication, 4 - division, 5 - exponentiation): ";
	std::cin >> oper;

	switch (oper)
	{
	case 1:
		std::cout << "= " << plus(num1, num2);
		break;
	case 2:
		std::cout << "= " << minus(num1, num2);
		break;
	case 3:
		std::cout << "= " << mult(num1, num2);
		break;
	case 4:
		std::cout << "= " << division(num1, num2);
		break;
	case 5:
		std::cout << "= " << degree(num1, num2);
		break;
	default:
		std::cout << "Unknown operation!" << std::endl;
		return EXIT_FAILURE;
	}

	return EXIT_SUCCESS;
}