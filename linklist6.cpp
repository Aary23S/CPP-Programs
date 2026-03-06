//leetcode-237 delete a node from the linked list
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
class LinkLinst{
    public:
    int size;
    Node* head;
    Node* tail;

    LinkLinst(){
        head=nullptr;
        tail=nullptr;
        size=0;
    }
    void insertAtEnd(int data){
       Node* newNode=new Node(data);
       if(head==nullptr){
        head=newNode;
        tail=newNode;
       }
       else{
            tail->next=newNode;
            tail=newNode;
       }
       size++;
    }
    void deleteAt(int index){
        Node* temp=head;
        for(int i=1;i<=index-1;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        size--;
    }
    void display(){
        Node* temp=head;
        while(temp->next!=nullptr){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
    }
};
int main(){
    LinkLinst ll;
    for(int i=0;i<5;i++){
        ll.insertAtEnd(i);
    }
    ll.deleteAt(2);
    ll.display();
    cout<<"\n";
    return 0;
}