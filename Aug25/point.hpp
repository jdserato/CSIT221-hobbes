struct Point {
	int x, y;
	// pass-by-value
	Point* midpoint(Point other) {
		// create the point
		Point* p = (Point*) calloc(sizeof(Point), 1);
		// calculate & store x-coordinate
//		p->x = (other.x + x) / 2;
		// calculate & store y-coordinate
//		p->y = (other.y + this->y) / 2;
		// return the point
		return p;
	}
};
