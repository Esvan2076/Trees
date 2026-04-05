#pragma once

#include "number.hpp"

class TreeNode
{
public:
	int value;
	TreeNode* left;
	TreeNode* right;

	TreeNode(int);
	TreeNode(int, TreeNode*);
	TreeNode(int, TreeNode*, TreeNode*);

	void print() const;
};
