#include <iostream>
#include <stdexcept>
#include "node.hpp"
using namespace std;
class Tree {
	node* root;
	int size;
	public:
	Tree() {
		root = NULL;
		size = 0;
	}
	node* addRoot(string e) {
		if (root) {
			throw logic_error("Already has root");
		}
		root = new node(e);
		size++;
		return root;
	}
	node* addLeft(node* p, string e) {
	}
	node* addRight(node* p, string e) {
	}
	void print() {
		print(root);
	}
	private:
	void print(node* n) {
		if (!n) {
			return;
		}
		cout << n->elem << " ";
		print(n->left);
		print(n->right);
	}
};
