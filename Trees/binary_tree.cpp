#include "binary_tree.hpp"

BinaryTree::BinaryTree() : head(nullptr), count(0) {

}

BinaryTree::~BinaryTree() {

}

void BinaryTree::insertNode(const int val) {
	insertRecursive(head, val);
}

void BinaryTree::insertRecursive(TreeNode*& node, int val) {
	if (node == nullptr) {
		node = new TreeNode(val);
		++count;
		return;
	}

	if (node->value == val) return;

	if (node->value > val) {
		insertRecursive(node->left, val);
	}
	else {
		insertRecursive(node->right, val);
	}
}

void BinaryTree::deleteNode(const int val) {
	deleteRecursive(head, val);
}

void BinaryTree::deleteRecursive(TreeNode*& node, int val) {
	if (node == nullptr) return;

	if (node->value > val) {
		deleteRecursive(node->left, val);
	}
	else if (node->value < val) {
		deleteRecursive(node->right, val);
	}
	else {
		TreeNode* temp = node;

		if (node->left == nullptr) {
			node = node->right;
			delete temp;
			--count;
		}
		else if (node->right == nullptr) {
			node = node->left;
			delete temp;
			--count;
		}
		else {
			temp = node->right;
			while (temp->left) {
				temp = temp->left;
			}
			node->value = temp->value;

			deleteRecursive(node->right, temp->value);
		}
	}
}

void BinaryTree::printInorder(TreeNode* node) {

}

void BinaryTree::printPreorder(TreeNode* node) {

}

void BinaryTree::printPostorder(TreeNode* node) {

}