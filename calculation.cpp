#include "calculation.hpp"
#include <stdexcept>
double Add(double a, double b)
{
	return a + b;
}

double Min(double a, double b)
{
	return a - b;
}

double Del(double a, double b)
{
	if (b == 0)
	{
		throw std::invalid_argument("деление на ноль");
	}
	return a / b;
}

double Umn(double a, double b)
{
	return a * b;
}

