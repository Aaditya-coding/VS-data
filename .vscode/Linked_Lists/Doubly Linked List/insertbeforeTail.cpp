#include<bits/stdc++.h>
using namespace std;

struct Node
{
    public:
    int data;
    Node* next;
    Node* prev;

    public:
    Node(int data1)
    {
        data = data1;
        next = NULL;
        prev = NULL;
    }

    public:
    Node(int data2, Node* next2, Node* prev2)
    {
        data = data2;
        next = next2;
        prev = prev2;
    }
};

Node* insertBeforeTail(Node* head, int data)
{
    if(head==NULL)
    {
        Node* T = new Node(data);
        return T;
    }
    if(head->next == NULL)
    {
        Node* newN = new Node(data,head,NULL);
        head->prev = newN;
        head = newN;
        return head;
    }
    Node* Tail = head;
    Node* beforeTail = NULL;
    while(Tail->next!=NULL)
    {
        beforeTail = Tail;
        Tail = Tail->next;
    }
    Node* newNode = new Node(data,Tail,beforeTail);
    beforeTail->next = newNode;
    Tail->prev = newNode;
    return head;
}