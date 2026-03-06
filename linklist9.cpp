#include<bits/stdc++.h>
using namespace std;
class Node
{
	public:
	int data;
	Node* next;
	Node(int data)
	{
		this->data=data;
		this->next=nullptr;
	}
};
void display(Node* head)
{
	Node* temp=head;
	while(temp!=NULL)
	{
		cout<<temp->data<<"->";
		temp=temp->next;
	}
	cout<<"\n";
}
// Node* calmidNode(Node* slowNode,Node* fastNode)
// {
// 	while(fastNode!=NULL && fastNode->next!=NULL)
// 	{
// 		slowNode=slowNode->next;
// 		fastNode=fastNode->next->next;
// 	}

// 	return slowNode;
// }
void deleteNode(Node* head,int n)
{
	int lgt=0;
	Node* temp=head;
	while(temp->next!=NULL)
	{
		lgt++;
		temp=temp->next;
	}
	Node* ans=head;
	for(int i=1;i<=(lgt-n);i++)
	{
		ans=ans->next;
	}
	  Node* nodeToDelete = ans->next;
    ans->next = nodeToDelete->next; // Bypass the node to delete
    delete nodeToDelete;
}
int main()
{
	Node* a=new Node(10);
	Node* b=new Node(20);
	Node* c=new Node(30);
	Node* d=new Node(40);
	Node* e=new Node(50);
	Node* f=new Node(60);
	
	a->next=b;
	b->next=c;
	c->next=d;
	d->next=e;
	e->next=f;
	f->next=NULL;
	
	int n=2;	
	//
		display(a);
	// Node* slowNode=a;
	// Node* fastNode=a;
	
	// Node* midNode=calmidNode(slowNode,fastNode);
	// cout<<midNode->data;
	deleteNode(a,n);
	// display();
	display(a);
	return 0;
}