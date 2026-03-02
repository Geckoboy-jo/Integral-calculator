#include "data.hpp"

class Node
{
private:
    Item* item;
    Node* Next;
public:
    Node(Item* d) : item(d), Next(nullptr) {}
    ~Node() {delete item;}
    //getters and setters
    Item* getItem() { return item; }
    Node* getNext() { return Next; }

    void setItem(Item* d) { item = d; }
    void setNext(Node* n) { Next = n; }
};