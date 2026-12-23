#include <bits/stdc++.h>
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

Node* insertAtHead(Node* head, int data)
{
    if(head==NULL)
    {
        Node* newH = new Node(data,NULL,NULL);
        return newH;
    }
    Node* newHead = new Node(data,head,NULL);
    head->prev = newHead;
    head = newHead;
    return head;
}