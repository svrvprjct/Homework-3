#include "check_value.h"
#include "random_value.h"
#include "high_scores.h"

#include <iostream>

int main() {
    const int target_value = randomValue();
    int current_value = 0;
    int attempts_count = 0;
	bool not_win = true;
    std::string user_name;

    // Ask about name
	std::cout << "Hi! Enter your name, please:" << std::endl;
	std::cin >> user_name;

	std::cout << "Enter your guess:" << std::endl;

	do {
		std::cin >> current_value;
        not_win = !checkValue(target_value, current_value);
        attempts_count++;
	} while(not_win);

    std::cout << "Attempts: " << attempts_count << std::endl;

    writeHighScore(user_name, attempts_count);

    printHighScores();

    // Очищаем остаток строки в буфере ввода, если он есть
    // Не закрываем консоль сразу, чтобы пользователь успел увидеть результат
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
    return 0;
}