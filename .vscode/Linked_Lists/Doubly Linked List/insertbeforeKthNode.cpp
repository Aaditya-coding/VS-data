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

Node* insertAtHead(Node* head, int a)
    {
        Node* newHead = new Node(a,head,NULL);
        head->prev = newHead;
        head = newHead;
        return head;
    }

Node* insertBeforeKthNode(Node* head, int k, int a) {
        //Write your code here...
        if(head==NULL)
        {
            if(k==0) return new Node(a);
            else return NULL;
        }
        else
        {
        if(k==0) return insertAtHead(head, a);
        else
        {
        int cnt = 0;
        Node* temp = head;
        while(temp!=NULL)
        {
            if(cnt==k)
            {
                break;
            }
            cnt++;
            temp = temp->next;
        }
        if(temp==NULL) return head;
        Node* beforetemp = temp->prev;
        Node* newNode = new Node(a,temp,beforetemp);
        beforetemp->next = newNode;
        temp->prev = newNode;
        return head;
        }
    }
    }