#include "random_value.h"

#include <cstdlib>
#include <ctime>

int randomValue() {
	const int max_value = 100;

	std::srand(std::time(nullptr)); // use current time as seed for random generator

	int random_value = std::rand() % 100;

	return random_value;
}