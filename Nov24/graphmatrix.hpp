#include "graph.hpp"
#include <iostream>
using namespace std;

class GraphMatrix : public Graph {
	char s_vertices[10];
	int num_vert;
	int s_edges[90];
	int num_edges;
	int matrix[10][10];
	
	int get_index(char c) {
		for (int i = 0; i < num_vert; i++) {
			if (s_vertices[i] == c) {
				return i;
			}
		}
	}
	
	public:
	GraphMatrix() {
		num_vert = 0;
		num_edges = 0;
	}
	
	void insertVertex(char x) {
		// add last to your s_vertices
		s_vertices[num_vert++] = x;
	}
	void insertEdge(char o, char d, int e) {
		// add last to your s_edges
		s_edges[num_edges++] = e;
		// get the index corresponding to o and d
		int ind_o = get_index(o);
		int ind_d = get_index(d);
		// store the edge in 2 locations in matrix
		matrix[ind_o][ind_d] = e;
		matrix[ind_d][ind_o] = e;
	}
	int distance(char o, char d) {
		
	}
	void print() {
		cout << "\t";
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
		}
		cout << endl;
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
			for (int j = 0; j < num_vert; j++) {
				cout << matrix[i][j] << "\t";
			}
			cout << endl;
		}
	}
};
