#include "list.hpp"

void List::insertAtFront(Item* newData)
{
    Node* newNode = new Node(newData);
    if(isEmpty()){setHead(newNode);}
    else
    {
        newNode->setNext(pHead);
        setHead(newNode);
    }
}
void List::deleteFromFront()
{
    if(!isEmpty())
    {
       Node* pMem = pHead;
       setHead(pHead->getNext());
       delete pMem;
    }
}