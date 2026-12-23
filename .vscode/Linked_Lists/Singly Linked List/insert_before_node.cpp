#include<bits/stdc++.h>
using namespace std;

struct Node
{
    public:
    int data;
    Node* next;

    public:
    Node(int data1, Node* next1)
    {
        data = data1;
        next = next1;
    }

    public:
    Node(int data2)
    {
        data = data2;
        next = NULL;
    }
 
};

class solution {
public:
    Node* addAtHead(Node* head, int data)
    {
        Node* newHead = new Node(data);
        newHead->next = head;
        head = newHead;
        return head;
    }
    Node* insertionBeforeX(Node* head, int x, int data) {
        //Write your code here...
        if(head == NULL) return NULL;
        int flag = 0;
        Node* temp = head;
        while(temp!=NULL)
        {
            if(temp->data == x)
            {
                flag = 1;
                break;
            }
            temp = temp->next;
        }
        if(flag==0) return head;
        else
        {
            Node* mover = head;
            Node* prev = NULL;
            Node* newNode = new Node(data);
            while(mover!=NULL)
            {
                if(mover->data == x) break;
                prev = mover;
                mover = mover->next;
            }
            if(prev == NULL) addAtHead(head,data);
            else
            {
                newNode->next = mover;
                prev->next = newNode;
                return head;
            }
        }
        
    }

};