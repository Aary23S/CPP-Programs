#include<bits/stdc++.h>  // Include all standard C++ libraries for convenience in competitive programming
using namespace std;  // Use the standard namespace to avoid prefixing std::

template <typename T>  // Template declaration to make the Node class generic for any data type T
class Node{  // Define a Node class representing each element in the linked list
    public:  // Public access specifier for members accessible outside the class
    // Declaration of the variables (data members)
    int data;  // Variable to store the integer data value of the node (note: should ideally be T for consistency with template)
    Node<int>* next;  // Pointer to the next node in the linked list (note: should ideally be Node<T>* for consistency)

    // Creation of the node (constructor)
    Node(T data): data(data),next(nullptr){}  // Constructor that initializes the node's data with the given value and sets next pointer to null

    // Assign the data (getter method)
    T getData() const {return data;}  // Method to retrieve the data stored in the node, marked const as it doesn't modify the object

    // Set the reference to the next node || connects the node (setter method)
    void setNext(Node<T>* nextNode){next=nextNode;}  // Method to set the next pointer to link to another node

    // Move to the next node (getter method)
    Node<T>* getNext() const {return next;}  // Method to get the pointer to the next node, marked const
};

int main(){  // Main function where program execution begins

    // Creation of nodes || Node<T>* Name1=new Node<T>(Val) (dynamically allocate memory for nodes)
    Node<int>* node1=new Node<int>(10);  // Create the first node with data value 10
    Node<int>* node2=new Node<int>(20);  // Create the second node with data value 20
    Node<int>* node3=new Node<int>(30);  // Create the third node with data value 30

    // Connects the nodes || Name1->setNext(Name2) (link the nodes to form the list)
    node1->setNext(node2);  // Set node1's next to point to node2
    node2->setNext(node3);  // Set node2's next to point to node3

    // Traverse the nodes with the help of the helper ptr with the reference of first node
    // helpPtr->getData() : assign the data (print the data)
    // helpPtr=helpPtr->getNext() : attach the current node to the reference of the next node's reference (move to next node)
    Node<int>* curr=node1;  // Initialize a current pointer to the head of the list (node1)
    while(curr!=nullptr){  // Loop as long as current node is not null (end of list)
        cout<<curr->getData()<<"-->";  // Print the data of the current node followed by arrow
        curr=curr->getNext();  // Move the current pointer to the next node
    }
    
    // Delete all the created nodes to free the space (prevent memory leaks)
    delete node1;  // Deallocate memory for node1
    delete node2;  // Deallocate memory for node2
    delete node3;  // Deallocate memory for node3
    return 0;  // Return 0 to indicate successful program execution
}