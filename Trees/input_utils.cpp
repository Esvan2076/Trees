#include "input_utils.hpp"

#include <charconv>
#include <iostream>
#include <fmt/core.h>
#include <fmt/color.h>
#include <random>

void clearConsole() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void pause() {
    fmt::print("\nPress ENTER to continue...");
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
}

std::optional<short> transInputToShort(const std::string& input) {
    if (input.empty()) return std::nullopt;

    short val;
    auto [ptr, ec] = std::from_chars(input.data(), input.data() + input.size(), val);

    if (ec == std::errc{} && ptr == input.data() + input.size()) {
        return val;
    }

    return std::nullopt;
}

std::optional<int> transInputToInt(const std::string& input) {
    if (input.empty()) return std::nullopt;

    int val;
    auto [ptr, ec] = std::from_chars(input.data(), input.data() + input.size(), val);

    if (ec == std::errc{} && ptr == input.data() + input.size()) {
        return val;
    }

    return std::nullopt;
}
