#include "random_value.h"

#include <cstdlib>
#include <ctime>

const int standard_max_value = 100;

int randomValue() {
	std::srand(std::time(nullptr)); // use current time as seed for random generator
	int random_value = std::rand() % standard_max_value;
	return random_value;
}

int randomValue(const int max_value) {
	std::srand(std::time(nullptr)); // use current time as seed for random generator
	int random_value = std::rand() % max_value;
	return random_value;
}