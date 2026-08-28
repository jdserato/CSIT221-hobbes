#include "list.hpp"
#include <iostream>
using namespace std;

class ArrayList : public List {
	int array[5];
	int size = 0;
	
	int get(int pos) {
		return array[pos-1];
	}
	
	void add(int n) {
		array[size++] = n;
	}
	
	void print() {
		for (int i = 0; i < size; i++) {
			cout << array[i] << " ";
		}
	}
};
