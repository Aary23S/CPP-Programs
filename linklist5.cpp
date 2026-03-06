#include<bits/stdc++.h>
using namespace std;
//creattion of node class
class Node{
    public:
    int data;//data which is going to be stored in the link list
    Node* next;//pointer to the node 
    Node(int data){ //initiaslies the pointer and the data 
        this->data=data;
        this->next=nullptr;
    }

};
class LinkList{
    public://initiaslse the head of LL,tail of LL and size 
    int size=0;
    Node* head;
    Node* tail;

    LinkList()//construtor for initiasling the head and tail
    {
        head=nullptr;
        tail=nullptr;
        size=0;
    }
    ~LinkList(){//destructor which moves to the next node and removes the previous node
        Node* temp=head;
        while(temp!=nullptr){
            Node* next=temp->next;
            delete temp;
            temp=next;
        }
        cout<<"\nDestructor is called";
    }
    void insertAtEnd(int data){
        //create a new node
        Node* newNode=new Node(data);
        //if the node is poninting to the NULL then it will points to the newly crated node
        if(head==nullptr){
            head=newNode;
            tail=newNode;
        }
        else{
            //if the node is not pointing to the NULL then the address of the new node is stored in the (next) of the tail node
            //points the (tail) to the address of the newNode
            tail->next=newNode;//addreess of new node is stored in the next of tail node
            tail=newNode;//now the new node becomes the tail node
        }
        size++;
    }
    void insertAtHead(int data){
        Node* newNode=new Node(data);
        if(head==nullptr){
             head=newNode;
             tail=newNode;
        }
        else{
            newNode->next=head;//address of head node is stored in the next of new node
            head=newNode;//now the new node becomes the head node
        }
        size++;
    }
    void insertAt(int index,int data){
        if(index < 0 || index > size) return; // Invalid index
        if(index==0)    insertAtHead(data);
        else if(index==size)    insertAtEnd(data);
        else{
            Node* newNode=new Node(data);
            Node* temp=head;//address of head node is stored in the temp node and now the temp node will be the pointing the head node
            //move the temp pointer to the node before the index where we want to insert the new node
            for(int i = 1; i < index; i++)
            {
                temp=temp->next;//pointer will move forward as the address of next node now become the temp node
            }
            newNode->next=temp->next;//address of the next node is stored in the next of new node
            temp->next=newNode;//address of the new node is stored in the next of temp node
            size++;
        }

    }
    int getIndexAt(int index){
        if(index>size || index<0){
            cout<<"invalid index";
            return -1;
        }
        else if(index==0)   return head->data;
        else if(index==size-1) return tail->data;
        else{
            Node* temp=head;//address of head node is stored in the temp node and now the temp node will be the pointing the head node
            for(int i=1;i<=index;i++){
                temp=temp->next;//temp will point to the next node whose address is stored in the next of temp node
            }
            return temp->data;
        }
        cout<<"\n";
    }
    void deleteAtHead(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        head=head->next;//make the next node as the head node and decrement the size of the list
        size--;
    }
    void deleteAtTail(){

        if(size==0){
            cout<<"list is empty";
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=nullptr;
        tail=temp;
        size--;
    }
    void deleteAt(int index){
        Node* temp=head;
        for(int i=1;i<=index-1;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        size--;
    }
    void display()
    {
        Node* curr=head;
        while(curr!=nullptr){
            cout<<curr->data<<"->";
            curr=curr->next;
        }
    }
};
int main(){

    LinkList ll;//create the object of the class LinkList
    ll.insertAtEnd(10);
    ll.insertAtEnd(20);
    ll.insertAtEnd(30);

    ll.insertAtHead(50);

    ll.insertAt(2,70);
    
    // ll.deleteAtHead();
    // ll.deleteAtTail();
    ll.deleteAt(3);
    ll.display();
    cout<<"\n";
    cout<<ll.getIndexAt(2);
    // The destructor is called automatically when 'll' goes out of scope.
    
    // Explicitly calling it leads to a double-free error.
    // ll.~LinkList();
    return 0;
}