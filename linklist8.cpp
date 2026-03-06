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
Node* calmidNode(Node* slowNode,Node* fastNode)
{
	//if while(fastNode->next!=NULL &&  fastNode!=NULL) then it will throw the Nullptr error
    
    while(fastNode!=NULL && fastNode->next!=NULL)
	{
		slowNode=slowNode->next;
		fastNode=fastNode->next->next;
	}

	return slowNode;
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
		
	display(a);
	
	Node* slowNode=a;
	Node* fastNode=a;
	
	Node* midNode=calmidNode(slowNode,fastNode);
	cout<<midNode->data;
	return 0;
}