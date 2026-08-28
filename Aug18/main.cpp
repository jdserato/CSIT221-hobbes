#include <iostream>
#include "arraylist.hpp"
using namespace std;

int main(int argc, char** argv) {
	List* l = new ArrayList();
	// add your 2 favorite numbers
	l->add(4);
	l->add(13);
	// get the second element
	cout << l->get(2) << endl;
	// print the list
	l->print();
	return 0;
}
