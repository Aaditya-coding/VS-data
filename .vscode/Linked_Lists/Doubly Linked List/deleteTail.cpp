#include <bits/stdc++.h>
using namespace std;
struct Node
{
    public:
    int data;
    Node* next;
    Node* back;
  
    public:
    Node(int data1)
    {
        data = data1;
        next = NULL;
        back = NULL;
    }

    public:
    Node(int data2, Node* next2, Node* back2)
    {
        data = data2;
        next = next2;
        back = back2;
    }
};
Node* deleteTail(Node* head)
{
    if(head==NULL) return NULL;
    else if(head->next == NULL) 
    {
        delete head;           //To avoid memory leak.
        return NULL;
    }
    Node* temp = head;
    while(temp->next!=NULL)
    {
        temp = temp->next;
    }
    Node* newTail = temp->back;
    newTail->next = NULL;
    temp->back = NULL;
    delete temp;
    return head;
}