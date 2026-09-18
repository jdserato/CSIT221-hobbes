#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;
class SinglyLL : public List {
	int size;
	node *head, *tail;
	
	public:
	SinglyLL() {
		head = tail = NULL;
		size = 0;
	}
		
	private:
	void add(int num) {
		node* n = new node(num);
		if (size == 0) {
			head = n;
		} else {
			tail->next = n;
		}
		tail = n;
		size++;
	}
	
	int removeLast() {
		node* curr = head;
		while (curr->next != tail) {
			curr = curr->next;
		}
		int ret = tail->elem;
		free(tail);
		tail = curr;
		tail->next = nullptr;
		size--;
		return ret;
	}
	
	int removeFirst() {
		node* c = head;
		head = head->next;
		int ret = c->elem;
		free(c);
		size--;
		return ret;
	}
	
	
	void addFirst(int num) {
		node* n = new node(num);
		if (size == 0) {
			tail = n;
		} else {
			n->next = head;
		}
		head = n;
		size++;
	}
	
	int removeAt(int pos) {
		node* curr = head;
		for (int i = 1; i < pos-1; i++) {
			curr = curr->next;
		}
		int ret = curr->next->elem;
		node* c = curr->next;
		curr->next = curr->next->next;
		free(c);
		size--;
		return ret;
	}
	
	void addAt(int num, int pos) {
		node* curr = head;
		for (int i = 1; i < pos-1; i++) {
			curr = curr->next;
		}
		node* n = new node(num, curr->next);
		curr->next = n;
		size++;
	}
	
	void print() {
		node* curr = head;
		while (curr) {
			cout << curr << ": "<< curr->elem << endl;
			curr = curr->next;
		}
		cout << "NULL" << endl;
	}
};
