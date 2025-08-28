#include <iostream>
#include "Home.h"

double plus(double num1, double num2)
{
	return num1 + num2;
}

double minus(double num1, double num2)
{
	return num1 - num2;
}

double mult(double num1, double num2)
{
	return num1 * num2;
}

double division(double num1, double num2)
{
	return num1 / num2;
}

double degree(double num1, double num2)
{
	double result{ 1 };
	for (int i{ }; i < num2; ++i)
	{
		result *= num1;
	}
	return result;
}
