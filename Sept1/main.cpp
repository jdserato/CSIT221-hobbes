#include <iostream>
#include <cstdlib>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void createArray(int** array, int* cap) {
	*array = (int*) malloc(sizeof(int) * *cap);
}

void printArray(int* array, int* cap) {
	for (int i = 0; i < *cap; i++) {
		cout << array[i] << " ";
	}
	cout << endl;
}

void increaseArray(int** array, int* cap) {
	*cap*= 2;
	*array = (int*) realloc(*array, sizeof(int)**cap);
}

void addIntoArray(int** array, int* size, int* cap, int i) {
	if (*size == *cap) {
		increaseArray(array, cap);
	}
	(*array)[(*size)++] = i;
}

int main(int argc, char** argv) {
	int* array;
	int capacity = 5;
	int size = 0;
	createArray(&array, &capacity);
	printArray(array, &capacity);
	increaseArray(&array, &capacity);
	for (int i = 0; i < 1000; i++) {
		addIntoArray(&array, &size, &capacity, i);
	}
	printArray(array, &capacity);
	return 0;
}
