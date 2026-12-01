#include <iostream>
using namespace std;
struct node {
	string elem;
	node* left;
	node* right;
	node* parent;
	
	node(string e) : elem(e), parent(NULL),
					left(NULL), right(NULL) { }
	node(string e, node* p) : elem(e), parent(p),
					left(NULL), right(NULL) { }
};
