#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;
class DoublyLL : public List {
	int size;
	node head, tail;
	
	public:
	DoublyLL() {
		head.next = &tail;
		tail.prev = &head;
		size = 0;
	}
		
	private:
	void addBetween(int num, node* pred, node* succ) {
		node* n = new node(num, succ, pred);
		succ->prev = n;
		pred->next = n;
		size++;
	}
	
	void add(int num) { // addLast
		addBetween(num, tail.prev, &tail);
	}
	
	int removeLast() {
	}
	
	int removeFirst() {
	}
	
	
	void addFirst(int num) {
	}
	
	int removeAt(int pos) {
	}
	
	void addAt(int num, int pos) {
	}
	
	void print() {
		node* curr = head.next;
		cout << "From HEAD: ";
		while (curr != &tail) {
			cout << curr->elem << "->" ;
			curr = curr->next;
		}
		cout << "NULL" << endl;
		cout << "From TAIL: NULL";
		curr = tail.prev;
		while (curr != &head) {
			cout << "<-"<< curr->elem;
			curr = curr->prev;
		}
	}
};
