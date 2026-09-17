#include "list.hpp"
#include <iostream>
using namespace std;

class ArrayList : public List {
	int size;
	int capacity;
	int* array;
	
	public:
	ArrayList() {
		cout << "Call to constructor" << endl;
		size = 0;
		capacity = 5;
		array = (int*) calloc(sizeof(int), capacity);
	}
	~ArrayList() {
		cout << "Call to destructor" << endl;
		free(array);
	}
		
	int get(int pos) {
		return array[pos-1];
	}
	
	void add(int n) {
		if (size == capacity) {
			capacity*=1.5;
//			cout << "Dynamic increase to " << capacity << endl;
			array = (int*) realloc(array, capacity * sizeof(int));
//			cout << "After realloc, address: " << array << endl;
		}
		array[size++] = n;
	}
	
	void print() {
		cout << "Size: " << size << "/" << capacity << endl;
		for (int i = 0; i < capacity; i++) {
			cout << array[i] << " ";
		}
		cout << endl;
	}
};
