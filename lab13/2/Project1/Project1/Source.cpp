#include <iostream>
#include "box.h"
#include "extbox.h"

int main() {
	std::cout << "--- Base class (box) ---\n";
	box simpleBox(10.0, 5.0, 4.0);
	simpleBox.print();
	std::cout << "Outer volume: " << simpleBox.volume() << "\n";
	simpleBox.addr();

	std::cout << "\n--- Derived class (extbox) ---\n";
	extbox thickBox(10.0, 5.0, 4.0, 0.5);
	thickBox.print();
	std::cout << "Inner volume (with thickness): " << thickBox.volume() << "\n";
	thickBox.addr();

	return 0;
}