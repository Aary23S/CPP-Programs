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
class LinkList{
    public:
    int size;
    Node* head;
    Node* tail;


    LinkList()
    {
        head=nullptr;
        tail=nullptr;
        size=0;
    }

    ~LinkList(){
        Noed* temp=head;
        while(temp!=nullptr){
            Node* nextNode=temp->next;
            delete temp;
            temp=nextNode;
        }
    }

    void insertAtEnd(int data){
        Node* newNode=new Node(data);
        if(head==nullptr){
            head=newNode;
            tail=newNode;
        }
        else{
            newNode=temp->next;
            tail=newNode;
        }
       
    }
};

int main()
{


    return 0;
}