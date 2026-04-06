#pragma once

#include "tree_node.hpp"

class BinaryTree {
private:
	void insertRecursive(TreeNode*&, int);
	void deleteRecursive(TreeNode*&, const int val);
public:
	TreeNode* head;
	size_t count = 0;

	BinaryTree();
	~BinaryTree();
	void insertNode(const int);
	void deleteNode(const int);

	int getHeight(TreeNode*);
	int heightB(TreeNode*);
	bool isBalanced();

	void printInorder(TreeNode*);
	void printPreorder(TreeNode*);
	void printPostorder(TreeNode*);
};