#include "Triangle.h"
#include <iostream>

Triangle::Triangle(int a, int b, int c, int A, int B, int C)
{
	this->a = a; this->b = b; this->c = c;
	this->A = A; this->B = B; this->C = C;
}

int Triangle::get_a() const { return a; }
int Triangle::get_b() const { return b; }
int Triangle::get_c() const { return c; }
int Triangle::get_A() const { return A; }
int Triangle::get_B() const { return B; }
int Triangle::get_C() const { return C; }
std::string Triangle::get_name() const { return name; }

void Triangle::print_sides() const
{
	std::cout << "Стороны: a = " << a << ", b = " << b << ", c = " << c << std::endl;
}

void Triangle::print_angles() const
{
	std::cout << "Углы: A = " << A << ", B = " << B << ", C = " << C << std::endl;
}

RectanTriangle::RectanTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90)
{
	name = "Прямоугольный треугольник";
}

IsosTriangle::IsosTriangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A)
{
	name = "Равнобедренный треугольник";
}


EquilTriangle::EquilTriangle(int a) : Triangle(a, a, a, 60, 60, 60)
{
	name = "Равносторонний треугольник";
}
