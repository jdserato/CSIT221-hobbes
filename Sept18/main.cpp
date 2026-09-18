#include <iostream>
#include "doublyll.hpp"
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	List* l = new DoublyLL();
	l->add(4);
	l->add(13);
	l->add(20);
	l->add(27);
//	l->addFirst(3);
	l->print();
//	cout << endl << l->removeAt(1) << endl;
//	l->addAt(15, 3);
//	l->print();
	return 0;
}
