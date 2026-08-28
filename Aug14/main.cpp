#include <iostream>
#include "arraylist.hpp"
using namespace std;

int main() {
	List* l = new ArrayList();
	l->add(4);
	l->add(13);
	l->add(19);
	l->addFirst(8);
	l->print(); // 8 4 13 19
	cout << "2nd elem: " << l->get(2) << endl; // 4
	cout << "Size is " << l->size() << endl;
	cout << "In a new line";
	return 0;
}
