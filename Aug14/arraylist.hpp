#include "list.hpp"
#include <iostream>
using namespace std;

class ArrayList : public List {
	public:
	int array[5];
	int _size = 0;
	
	int get(int pos) {
		return array[pos-1];
	}
	
	void addFirst(int n) {
		for (int i = _size; i > 0; i--){
			array[i] = array[i-1];
		}
		array[0] = n;
		_size++;
	}
	
	void add(int n) {
		array[_size++] = n;
	}
	
	void print() {
		for (int i = 0; i < _size; i++) {
			cout << array[i] << " ";
		}
		cout << endl;
	}
	
	int size() {
		return _size;
	}
};
