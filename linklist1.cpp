#include<bits/stdc++.h>
using namespace std;
class Node{ //node class declaration for genralisation 
    public: //access sepecifier 
    int data;//declaration of the variable data
    Node* next;// (next) is pointer to the node

    Node(int value):
    //constructor to assign the data and the next pointer. 
    //value is assigned to data and the nullptr reference is give to the next
    data(value),next(nullptr){}

};
int main()
{
    //creatation of the nodes and assigning the value to them
    Node* head=new Node(10);
    Node* second=new Node(20);
    Node* third=new Node(30);

    head->next=second;//address of the (node second) is stored in the next section of the (node head)
    second->next=third;//address of the (node third) is stored in the next section of the (node second)

    Node* currptr=head;//address of the (node head) is stored in the (ptr to node currptr)  
    while(currptr!=nullptr){
        cout<<currptr->data<<"->";//printing the (data) section of the currptr
        currptr=currptr->next;//printing the (next) section of the currptr
    }

    return 0;
}