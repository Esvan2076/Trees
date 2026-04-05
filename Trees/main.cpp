#include <iostream>
#include <string>
#include <fmt/core.h>
#include <fmt/color.h>

#include "input_utils.hpp"
#include "binary_tree.hpp"

int main()
{
	const std::string menu =
		"\n======== MAIN MENU ========\n"
		"[1] Insert Number\n"
		"[2] Delete Number\n"
		"[3] Print Tree\n"
		"[0] Exit\n"
		"===========================\n";

	std::optional<short> res = 0;
	BinaryTree binTree;

	do {
		fmt::print(fg(fmt::color::coral), menu);
		fmt::print(fg(fmt::color::light_sky_blue), "Option > ");
		std::string input;
		std::getline(std::cin, input);

		res = transInputToShort(input);
		clearConsole();

		if (!res.has_value()) {
			fmt::print(fg(fmt::color::red), "Invalid option, try again\n");
			pause();
			continue;
		}

		switch (*res) {
		case 1: {
			fmt::print("--- Add Number ---\n");
			fmt::print(fg(fmt::color::light_sky_blue), "Enter the value to add:\n");
			fmt::print(fg(fmt::color::light_sky_blue), "> ");
			std::string valInput;
			std::getline(std::cin, valInput);

			std::optional<int> valOpt = transInputToInt(valInput);

			if (!valOpt.has_value()) {
				fmt::print(fg(fmt::color::red), "Error: '{}' is not a valid integer.\n", valInput);
				pause();
				break;
			}
			int val = *valOpt;

			int countBefore = binTree.count;

			binTree.insertNode(val);

			if (binTree.count > countBefore) {
				fmt::print(fg(fmt::color::medium_purple), "Node inserted: {}\n", val);
			}
			else {
				fmt::print(fg(fmt::color::orange_red), "Value {} already exists. Duplicates are not allowed.\n", val);
			}
			break;
		}
		case 2: {
			fmt::print("--- Delete Number ---\n");
			fmt::print(fg(fmt::color::light_sky_blue), "Enter the value to delete:\n");
			fmt::print(fg(fmt::color::light_sky_blue), "> ");
			std::string valInput;
			std::getline(std::cin, valInput);

			std::optional<int> valOpt = transInputToInt(valInput);

			if (!valOpt.has_value()) {
				fmt::print(fg(fmt::color::red), "Error: '{}' is not a valid integer.\n", valInput);
				pause();
				break;
			}
			int val = *valOpt;

			int countBefore = binTree.count;

			binTree.deleteNode(val);

			if (binTree.count < countBefore) {
				fmt::print(fg(fmt::color::medium_purple), "Node deleted: {}\n", val);
			}
			else {
				fmt::print(fg(fmt::color::orange_red), "Value {} not found in the tree.\n", val);
			}
			break;
		}
		case 3:
			fmt::print("You selected option 3: \n");
			break;
		case 4:
			fmt::print("You selected option 4: \n");
			break;
		case 5:
			fmt::print("You selected option 5: \n");
			break;
		case 6:
			fmt::print("You selected option 6: \n");
			break;
		case 7:
			fmt::print("You selected option 7:\n");
			break;
		case 0:
			fmt::print("Exiting program...\n");
			break;
		default:
			fmt::print(fg(fmt::color::red), "Invalid option, try again\n");
			pause();
			break;
		}
	} while (res != 0);
}