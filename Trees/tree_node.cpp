#include "tree_node.hpp"

#include <fmt/core.h>
#include <fmt/color.h>

TreeNode::TreeNode(int val)
	: value(val), right(nullptr), left(nullptr) {
}

TreeNode::TreeNode(int val, TreeNode* rt)
	: value(val), right(rt), left(nullptr) {
}

TreeNode::TreeNode(int val, TreeNode* rt, TreeNode* lt)
	: value(val), right(rt), left(lt) {
}

void TreeNode::print() const {
	fmt::print(fg(fmt::color::rosy_brown), "\n---------- NODE ----------\n");
	fmt::print(fg(fmt::color::antique_white), "Address: {:p}", (void*)this);
	fmt::print(fg(fmt::color::lime_green), "Value: {:p}\n", (void*)this->value);
	fmt::print(fg(fmt::color::cornflower_blue), "left Addr: {:p}\n", (void*)this->left);
	fmt::print(fg(fmt::color::orange_red), "right Addr: {:p}\n", (void*)this->right);
	fmt::print(fg(fmt::color::rosy_brown), "--------------------------\n");
}