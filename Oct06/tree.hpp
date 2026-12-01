#include <stdexcept>
#include "node.hpp"
using namespace std;
class Tree {
	node* root;
	int size;
	public:
	Tree() {
		root = nullptr;
		size = 0;
	}
	node* addRoot(int num) {
		if (root) {
			throw logic_error("Already has root: " + to_string(root->elem));
		}
		root = new node(num);
		size++;
		return root;
	}
	
	node* addChild(node* p, int num) {
		
	}
	
	void print() {
		cout << "Size: " << size << endl;
		print(root);
	}
	private:
	void print(node* n) {
		cout << n->elem << endl;
		for (int i = 0; i < n->num_child; i++) {
			print(n->children[i]);
		}
	}
};
