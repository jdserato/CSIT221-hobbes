class List {
	public:
	virtual void add(int) = 0;
	virtual int removeLast() = 0;
	virtual int removeFirst() = 0;
	virtual int removeAt(int pos) = 0;
	virtual void addAt(int num, int pos) = 0;
	virtual void addFirst(int) = 0;
	virtual void print()  = 0;	
};
