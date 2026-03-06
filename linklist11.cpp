#include<bits/stdc++.h>
using namespace std;
class Node{
	public:
	int data;
	Node* next;
	Node(int data){
		this->data=data;
		this->next=NULL;
	}
	
};
void display(Node* &head){
	Node* temp=head;
	while(temp!=NULL){
		cout<<temp->data<<"->";
		temp=temp->next;
	}
	cout<<"\n";
}
// void delMid(Node* &slow,Node* &fast,Node* &head){
// 	while(fast!=NULL && fast->next!=NULL){
// 		slow=slow->next;
// 		fast=fast->next->next;
// 	}
// 	if(fast==NULL){
// 		Node* temp=head;
// 		while(temp->next!=slow){
// 			temp=temp->next;
// 		}
// 		Node* delNode=temp->next;
// 		temp->next=delNode->next;
// 		delete delNode;
// 	}
// 	else if(fast->next==NULL){
// 		Node* delNode=slow->next;
// 		slow->next=delNode->next;
// 		delete delNode;
// 	}
// }
void deleteMiddle(Node* &head) {
    if (head == NULL) return;
    
    Node* slow = head;
    Node* fast = head;
    Node* prev = NULL;
    
    while (fast != NULL && fast->next != NULL) {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    
    // Delete the middle node
    if (prev == NULL) {
        // Only one node or two nodes
        Node* temp = head;
        head = head->next;
        delete temp;
    } else {
        prev->next = slow->next;
        delete slow;
    }
}
int main()
{
	Node* a=new Node(10);
	Node* b=new Node(20);
	Node* c=new Node(30);
	Node* d=new Node(40);
	Node* e=new Node(50);
	
	a->next=b;
	b->next=c;
	c->next=d;
	d->next=e;
	e->next=NULL;
	
	display(a);
	
	// Node* sptr=a;
	// Node* fptr=a;
	
	deleteMiddle(a);
	
	display(a);
	
	
	
	return 0;
}