#pragma once
#include <iostream>
#include "box.h"

class extbox : public box {
	double thickness;
public:
	extbox(double _length, double _widht, double _height, double _thickness) :
		box(_length, _widht, _height), thickness(_thickness) {}

	double volume() const;
	void addr() const;
	void print() const;
};

double extbox::volume() const {
	return (length - 2 * thickness) * (widht - 2 * thickness) * (height - 2 * thickness);
}

void extbox::addr() const {
	box::addr();
	std::cout << "thickness address: " << &thickness << "\n";
}

void extbox::print() const {
	box::print();
	std::cout << "thickness: " << thickness << "\n";
}
#pragma once
