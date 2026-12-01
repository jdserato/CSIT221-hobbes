#include <iostream>
#include "tree.hpp"
using namespace std;
int main(int argc, char** argv) {
	Tree* tree = new Tree();
	node* seven = tree->addRoot(7);
	node* four = tree->addChild(seven, 4);
	node* two = tree->addChild(seven, 2);
	node* eight = tree->addChild(seven, 8);
	node* one = tree->addChild(seven, 1);
	node* five = tree->addChild(two, 5);
	node* nine = tree->addChild(two, 9);
	node* six = tree->addChild(two, 6);
	node* three = tree->addChild(one, 3);
	node* zero = tree->addChild(one, 0);
	
	tree->print();
	cout << "Depth of 7: " << seven->depth() << endl;//0
	cout << "Depth of 9: " << nine->depth() << endl; //2
 	return 0;
}
