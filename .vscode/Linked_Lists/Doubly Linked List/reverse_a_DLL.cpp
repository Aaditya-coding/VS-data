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

//Brute Force Solution = Use a stack
//Time Complexity = O(2N)
//Space Complexity = O(N)
Node* reverse(Node* head)
{
    Node* temp = head;
    stack<int> st;
    while(temp->next!=NULL)
    {
        st.push(temp->data);
        temp = temp->next;
    }
    temp = head;
    while(temp->next!=NULL)
    {
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}
//Optimal Solution = Swap the links.
//Time Complexity = O(N)
//Space Complexity = 1
Node *reverse(Node *head) {
        // code here
        if(head == NULL) return NULL;
        else if(head->next == NULL) return head;
        else
        {
            Node* current = head;
            while(current!=NULL)
            {
                Node* temp = current->next;
                current->next = current->prev;
                current->prev = temp;
                
                head = current;
                current = current->prev;
            }
            
            return head;
        }
    }
