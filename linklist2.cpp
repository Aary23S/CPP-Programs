#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

int main() {
    // Create nodes dynamically (on the heap)
    Node* a = new Node();
    Node* b = new Node();
    Node* c = new Node();

    // Assign data
    a->data = 10;
    b->data = 20;
    c->data = 30;

    // Link the nodes
    a->next = b;
    b->next = c;
    c->next = nullptr; // NULL is also acceptable

    // Print data
    cout << a->data << "\n";
    cout << b->data << "\n";
    cout << c->data << "\n";

    // Free memory (important to prevent memory leaks)
    delete a;
    delete b;
    delete c;

    return 0;
}