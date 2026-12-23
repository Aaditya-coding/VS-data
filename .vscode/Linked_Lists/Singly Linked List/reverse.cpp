#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }

    public:
    Node(int data2){
        data = data2;
        next = NULL;
    }
};

class Solution{
    public:
    Node* reverseList(Node* head){
        if(head==NULL or head->next==NULL) return head;
        Node* prev = NULL;
        Node* temp = head;
        while(temp!=NULL){
            Node* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }
        return prev;
    }
};