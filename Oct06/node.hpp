struct node {
	int elem; //4
	int num_child;//4
	node* parent;//8
	node** children;//8
	
	node(int e) : elem(e), num_child(0), parent(NULL) {
		children = new node*[5];
	}
	
	int depth() {
		
	}
};
