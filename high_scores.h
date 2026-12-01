#pragma once

#include <string>

void writeHighScore(const std::string& user_name, int attempts_count);

// Read the high score file and print all results
void printHighScores();