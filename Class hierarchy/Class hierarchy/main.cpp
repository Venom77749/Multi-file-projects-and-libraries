#include <iostream>
#include <string>
#include "Triangle.h"
#include "Quadrangle.h"

void print(Figure* figure)
{
	std::cout << figure->get_name() << ": " << std::endl;
	figure->print_sides();
	figure->print_angles();
	std::cout << std::endl;
}

int main()
{
	setlocale(LC_ALL, "rus");

	Triangle t(10, 20, 30, 50, 60, 70);
	RectanTriangle rt(10, 20, 30, 50, 60);
	IsosTriangle it(10, 20, 50, 60);
	EquilTriangle et(30);

	Quadrangle q(10, 20, 30, 40, 50, 60, 70, 80);
	Rectangle r(10, 20);
	Square s(20);
	Parallelogram p(20, 30, 30, 40);
	Rhombus rh(30, 30, 40);

	Figure* figures[] = { &t, &rt, &it, &et, &q, &r, &s, &p, &rh };
	for (int i{}; i < 9; ++i)
	{
		print(figures[i]);
	}

	return EXIT_SUCCESS;
}