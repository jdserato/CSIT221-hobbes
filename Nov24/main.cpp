#include <iostream>
#include "graphmatrix.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Graph* graph = new GraphMatrix();
	graph->insertVertex('a');
	graph->insertVertex('b');
	graph->insertVertex('c');
	graph->insertVertex('d');
	graph->insertVertex('e');
	graph->insertEdge('a', 'b', 7);
	graph->insertEdge('a', 'd', 4);
	graph->insertEdge('c', 'a', 9);
	graph->insertEdge('d', 'c', 2);
	graph->insertEdge('e', 'c', 3);
	graph->insertEdge('b', 'e', 5);
	graph->print();
	cout << graph->distance('a', 'c') << endl; // 6
	return 0;
}
