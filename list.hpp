#include "node.hpp"


class List
{
private:
    Node* pHead;
    //private member funtions
    bool isEmpty()
    {
        if(pHead == nullptr )return true;
        else return false;
    }
public:
    List(){pHead == nullptr;}
    ~List(){while(pHead!=nullptr) deleteFromFront();}
    //public member funtions
    void insertAtFront(Item* newData);
    void deleteFromFront();
    //getters and setters
    Node* getHead(){return pHead;}

    void setHead(Node* newHead){pHead = newHead;}
};