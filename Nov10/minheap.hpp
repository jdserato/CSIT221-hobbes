#include "heap.hpp"
#include <iostream>
using namespace std;
class MinHeap : public Heap {
	int* array;
	int size;
	int cap;
	public:
	MinHeap() {
		cap = 5;
		size = 0;
		array = new int[cap];
	}
	void insert(int num) {
		array[size++] = num;
	}
	int remove() {
	}
	void print() {
		cout << "Size: " << size << "/" << cap << endl;
		for (int i = 0; i < size; i++) {
			cout << array[i] << " ";
		}
		cout << endl;
	}
};
