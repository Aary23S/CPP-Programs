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

void deleteNode(int n,Node* &slowNode,Node* &fastNode)
{
	for(int i=0;i<=n;i++)
	{
		fastNode=fastNode->next;
	}
	while(fastNode!=NULL)
	{
		slowNode=slowNode->next;
		fastNode=fastNode->next;
	}
	
	Node* deleteNode=slowNode->next;
	slowNode->next=deleteNode->next;
	
	delete deleteNode;
}
int main()
{
	Node* a=new Node(10);
	Node* b=new Node(20);
	Node* c=new Node(30);
	Node* d=new Node(40);
	
	a->next=b;
	b->next=c;
	c->next=d;
	d->next=NULL;
	
	display(a);
	
	int index=3;
	Node* slowNode=a;
	Node* fastNode=a;
	deleteNode(index,slowNode,fastNode);
	
	
	display(a);
	
	return 0;
}