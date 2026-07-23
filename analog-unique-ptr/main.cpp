#include "analog_unique_ptr.h"

#include <iostream>

int main() {
	AnalogUniquePtr<int> ptr(new int(42));
	std::cout << *ptr << std::endl;
	*ptr = 100;
	std::cout << *ptr << std::endl;

	int* raw = ptr.release();
	delete raw;

	return 0;
}