//count the number of the nodes or link list
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=nullptr;
    }
};

int countSize(Node* head){//node head is the pointer to the node
    int cnt=0;
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
        cnt++;
    }
return cnt;
}

int main()
{

    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);

    a->next=b;//address of the b is stored in the next section of the a
    b->next=c;//address of the c is stored in the next section of the b
    c->next=nullptr;

    int size=countSize(a);
    cout<<"\nThe size of the list is : "<<size;

    delete a;
    delete b;
    delete c;

return 0;
}