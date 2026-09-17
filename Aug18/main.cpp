#include <iostream>
#include "arraylist.hpp"
using namespace std;

int main(int argc, char** argv) {
	for (int j = 0; j < 10; j++) {
		ArrayList* l = new ArrayList();
		// add your 2 favorite numbers
//		l->print();
		for (int i = 1; i <= 1281; i++) {
			l->add(i);
		}
		for (int i = 1; i <= 1000; i++) {
			l->remove(i);
		}
		// print the list
//		l->print();
		delete l;
		cout << "List address: " << l << endl;
	}
	return 0;
}
