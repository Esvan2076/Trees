#pragma once

#include <string>
#include <optional>
#include <charconv>

void clearConsole();
void pause();
std::optional<short> transInputToShort(const std::string&);
std::optional<int> transInputToInt(const std::string&);