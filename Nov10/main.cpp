#include <iostream>
#include "minheap.hpp"
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17
	
	Heap* heap = new MinHeap();
	heap->insert(9);
	heap->insert(13);
	heap->insert(4);
	heap->print(); // 4 13 9
	heap->insert(19);
	heap->insert(10);
	heap->print(); // 4 10 9 19 13
	return 0;
}
