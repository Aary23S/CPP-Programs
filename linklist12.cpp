// INSERT THE NODE AT SPECIFIC POSITION 
// Delete the node at head

#include<bits/stdc++.h>
using namespace std;
class Node{

public:
	int value;
	Node* next;
	Node(int value){
		this->value=value;
		this->next=NULL;
	}
};

class LinkList{
public:
	Node* head;
	Node* tail;
	int size;
	
	LinkList(){
		head = NULL;
		tail = NULL;
		size = 0;
	}
	
	void insertAtEnd(int val){
		Node* temp = new Node(val);
		if(size==0) head=tail=temp;
		else{
			
			tail->next = temp;
			tail = temp;
		}
		size++;
	}

    void deleteAtIdx(int idx){
        Node* temp = head;
        for(int i=0;i<idx-1;i++){ //10 20 30 40 50 
            temp=temp->next;
        }
        temp->next=temp->next->next;
        size--;
    }
	
	void insertAtStart(int value){
		Node* temp = new Node(value);
		if(size==0) head=tail=temp;
		else{
				temp->next=head;
				head=temp;
			size++;
		}
	}
	
	void insertAtIdx(int value,int idx){
		if(idx<0 || idx>size){
			cout<<"Invalid";
			return;
		}
		else if(idx==0){
			insertAtStart(value);
		}
		else if(idx==size){
			insertAtEnd(value);
		}
		else{
			Node* temp = new Node(value);
			Node* curr = head;
			for(int i=0;i<idx-1;i++){
				curr=curr->next;
			}
			temp->next=curr->next;
			curr->next=temp;
		}
		size++;
	}
	
	int getIdx(int idx){
		Node* temp =head;
		for(int i=0;i<idx;i++){
			temp=temp->next;
		}
		return temp->value;
	}
	
    void deleteAtHead(){
        if(size==0) return;
        else{
            head=head->next;
            size--;
        }
        
    }

	void display(){
		Node* temp = head;
		while(temp!=NULL){
			cout<<temp->value<<" ";
			temp=temp->next;
		}
		cout<<"\n";
	}
};


int main()
{
	LinkList ll;
	ll.insertAtEnd(10);
	ll.insertAtEnd(20);
	ll.insertAtEnd(30);
	// ll.display();
	
	ll.insertAtStart(50);
	// ll.display();
	
	ll.insertAtIdx(60,2);
	// ll.display();
	
	
	// cout<<ll.getIdx(3)<<"\n";
	
    // ll.deleteAtHead();
    
    ll.deleteAtIdx(3);
    ll.display();
    return 0;
}