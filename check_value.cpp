#include "check_value.h"

#include <iostream>

bool checkValue(const int& target_value, const int& current_value) {
	if (current_value > target_value) {
		std::cout << "less than " << current_value << std::endl;
		return false;
	}
	else if (current_value < target_value) {
		std::cout << "greater than " << current_value << std::endl;
		return false;
	}
	else {
		std::cout << "you win!" << std::endl;
		return true;
	}
}