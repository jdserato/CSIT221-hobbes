class List { // List ADT
	public:
	virtual void add(int) = 0;
	virtual void addFirst(int) = 0;
	virtual void print() = 0;
	virtual int get(int pos) = 0;
	virtual int size() = 0;
};
