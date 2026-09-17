#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;

class SinglyLL : public List {
	node *head, *tail;
	int size;
	
	public:
	SinglyLL() {
		head = tail = nullptr;
		size = 0;
	}
	
	private:
	void add(int num) {
		// create the node
		node* n = (node*) calloc(1, sizeof(node));
		// initialize the element
		n->elem = num;
		// update the head and tail
		if (size == 0) {
			head = n;
			tail = n;
		} else {
			tail->next = n;
			tail = n;
		}
		// update size
		size++;
		cout << "Success" << endl;
	}
	void print() {
		node* curr = head;
		while (curr) {
			cout << curr->elem << "->";
			curr = curr->next;
		}
		cout << "NULL" << endl;
	}
	int get(int pos) {
		
	}
};
