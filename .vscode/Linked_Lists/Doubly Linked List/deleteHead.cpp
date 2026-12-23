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
    Node(int data2, Node* next2, Node* back2)
    {
        data = data2;
        next = next2;
        prev = back2;
    }
};
Node *deleteHead(Node *head) {
    // Your code here
    if(head == NULL) return head;
    else if(head->next == NULL) return NULL;
    Node* temp = head;
    head = head->next;
    head->prev = NULL;
    temp->next = NULL;
    delete temp;
    return head;
}