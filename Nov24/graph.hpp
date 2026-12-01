class Graph {
	public:
	virtual void insertVertex(char) = 0;
	virtual void insertEdge(char, char, int) = 0;
	virtual int distance(char, char) = 0;
	virtual void print() = 0;
};
