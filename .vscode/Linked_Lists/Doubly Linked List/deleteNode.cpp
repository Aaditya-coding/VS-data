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
    Node* deleteTail(Node* head){
    if(head==NULL) return NULL;
    else if(head->next == NULL) 
    {
        delete head;           
        return NULL;
    }
    Node* temp = head;
    while(temp->next!=NULL)
    {
        temp = temp->next;
    }
    Node* newTail = temp->prev;
    newTail->next = NULL;
    temp->prev = NULL;
    delete temp;
    return head;
}
    Node* delPos(Node* head, int x) {
        // code here
        if(head == NULL) return NULL;
        Node* temp = head;
        int cnt = 1;
        while(temp!=NULL)
        {
            if(cnt==x) break;
            temp = temp->next;
            cnt++;
        }
        if(temp->next==NULL and temp->prev == NULL)
        {
            delete temp;
            return NULL;
        }
        else if(temp->next == NULL)
        deleteTail(head);
        else if(temp->prev == NULL)
        deleteHead(head);
        else
        {
            Node* front = temp->next;
            Node* back = temp->prev;
            
            back->next = front;
            front->prev = back;
            
            temp->next = NULL;
            temp->prev = NULL;
            
            return head;
        }
    }