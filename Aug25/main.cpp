#include <iostream>
#include "point.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Point p1 = {-2, -1};
	Point* p2 = new Point;
	p2->x = 6;
	p2->y = 9;
	for (int i = 0; i < 100; i++) {
		Point* mid = p1.midpoint(*p2);
		cout << "Midpoint is " << mid->x << " and " << mid->y << endl;
		cout << "Address of mid: " << mid << endl;
		free(mid);
	}
	free(&p1);
	return 0;
}
