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
		"[4] Get Height\n"
		"[5] Check Balance\n"
		"[0] Exit\n"
		"===========================\n";

	const std::string printMenu =
		"\n======== PRINT MENU ========\n"
		"[1] Inorder (LNR)\n"
		"[2] Preorder (NLR)\n"
		"[3] Postorder (LRN)\n"
		"[0] Back to Main Menu\n"
		"============================\n";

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
				fmt::print(fg(fmt::color::red), "Error: '{}' is not a valid integer\n", valInput);
				pause();
				break;
			}
			int val = *valOpt;

			int countBefore = binTree.count;

			binTree.insertNode(val);

			if (binTree.count > countBefore) {
				fmt::print(fg(fmt::color::spring_green), "Node inserted: {}\n", val);
			}
			else {
				fmt::print(fg(fmt::color::orange_red), "Value {} already exists. Duplicates are not allowed\n", val);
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
				fmt::print(fg(fmt::color::red), "Error: '{}' is not a valid integer\n", valInput);
				pause();
				break;
			}
			int val = *valOpt;

			int countBefore = binTree.count;

			binTree.deleteNode(val);

			if (binTree.count < countBefore) {
				fmt::print(fg(fmt::color::indian_red), "Node deleted: {}\n", val);
			}
			else {
				fmt::print(fg(fmt::color::orange_red), "Value {} not found in the tree\n", val);
			}
			break;
		}
		case 3: {
			std::optional<short> printRes = 0;
			do {
				clearConsole();
				fmt::print(fg(fmt::color::coral), printMenu);
				fmt::print(fg(fmt::color::light_sky_blue), "Option > ");

				std::string printInput;
				std::getline(std::cin, printInput);
				printRes = transInputToShort(printInput);

				if (!printRes.has_value()) {
					fmt::print(fg(fmt::color::red), "Invalid option, try again\n");
					pause();
					printRes = 5;
					continue;
				}

				if (*printRes == 0) break;

				fmt::print(fg(fmt::color::slate_blue), "\nResult: ");
				switch (*printRes) {
				case 1:
					//binTree.printInorder();
					break;
				case 2:
					//binTree.printPreorder();
					break;
				case 3:
					//binTree.printPostorder();
					break;
				default:
					fmt::print(fg(fmt::color::red), "Invalid option, try again\n");
					break;
				}
				fmt::print("\n");
			} while (*printRes != 0);

			clearConsole();
			break;
		}
		case 4: {
			fmt::print("--- Tree Height ---\n");
			int h = binTree.getHeight(binTree.head);
			fmt::print(fg(fmt::color::medium_purple), "The current height of the tree is: {}\n", h);
			pause();
			break;
		}
		case 5: {
			fmt::print("--- Balance Check ---\n");
			if (binTree.isBalanced()) {
				fmt::print(fg(fmt::color::spring_green), "Status: The tree is balanced\n");
			}
			else {
				fmt::print(fg(fmt::color::indian_red), "Status: The tree is unbalanced\n");
			}
			pause();
			break;
		}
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