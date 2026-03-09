#include<iostream>
using namespace std;


class Node{
    public:
    	int data;
    	Node *next;
    	~Node();
};

class List{
	public:
		Node *root;
		int size;
		void show();
		void append(int);
		void insert(int,int);
		void remove(int);
};

Node::~Node(){
    cout << data << " was deleted.\n";
}

void List::insert(int d,int idx){	
	Node *n = new Node;
	n->data = d;
	
	if(idx == 0){
		n->next = root;
		root = n;
		return;
	}
	Node *current = root;
	for(int i = 0; i < idx-1;i++){
		current = current->next;
	}
	n->next = current->next;
	current->next = n;		
}

void List::show(){
	Node *current = root;
	cout << current->data << " ";	
	while(current->next){
		current = current->next;
		cout << current->data << " ";
	}	
}

void List::append(int d){	
	Node *n = new Node;
	n->data = d; n->next = NULL;
	if(root == NULL) root = n;
	else{
		Node *current = root;
		while(current->next){
			current = current->next;
		}
		current->next = n;
	}
	size++;
}

//Write List::remove() here
void List::remove(int d){
	Node *toDelete;
	if(d == 0){
        toDelete = root;      // เก็บตำแหน่ง root เดิมไว้
        root = root->next;    // เลื่อน root ไปยังตัวถัดไป
    } 
    // 3. กรณีลบตำแหน่งอื่นๆ
    else {
        Node *prev = root;
        // วนลูปไปจนถึง Node ก่อนหน้าตำแหน่งที่จะลบ (idx-1)
        for(int i = 0; i < d - 1; i++){
            prev = prev->next;
        }
        toDelete = prev->next;       // ตัวที่จะลบคือตัวถัดจาก prev
        prev->next = toDelete->next; // เชื่อม prev ข้ามตัวที่จะลบไปหาตัวถัดไปเลย
    }

    delete toDelete; // ลบตัวที่เก็บไว้ (จะแสดงข้อความ "... was deleted")
    size--;

}
