// //link list in recursion
// #include<bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;
//     Node(int data){
//         this->data=data;
//         this->next=nullptr;
//     }
// };
// void recursion(Node* head){
//     if(head==nullptr)   return;
//      recursion(head->next);
//     cout<<head->data<<"->";
   
// }
// int main()
// {

//     Node* a=new Node(10);
//     Node* b=new Node(20);
//     Node* c=new Node(30);
//     Node* d=new Node(40);

//     a->next=b;
//     b->next=c;
//     c->next=d;
//     d->next=nullptr;

//     recursion(a);
//     return 0;
// }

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
void reverseList(Node* head){//address of node in the pointer to node a named node (head)
    if(head==nullptr){
        return;
    }
    reverseList(head->next);//address of the next node in the next section will be pass as the value
    cout<<head->data<<"->";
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
    d->next=nullptr;
    
    reverseList(a);//address of the node (a) is passed in the function
    
    delete a;
    delete b;
    delete c;
    delete d;
    return 0;
}