#pragma once
#include <iostream>

class box {
protected:
	double length;
	double widht;
	double height;

public:
	box(double l, double w, double h) : length(l), widht(w), height(h) {}

	virtual ~box() = default;

	virtual double volume() const {
		return length * widht * height;
	}

	void addr() const {
		std::cout << "Object address: " << this << "\n";
		std::cout << "length address: " << &length << "\n";
		std::cout << "widht address:  " << &widht << "\n";
		std::cout << "height address: " << &height << "\n";
	}

	void print() const {
		std::cout << "Box dimensions (L x W x H): "
			<< length << " x " << widht << " x " << height << "\n";
	}
};
