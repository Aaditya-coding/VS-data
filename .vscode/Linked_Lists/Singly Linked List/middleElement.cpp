#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* next;

    public:
    Node(){
        data = NULL;
        next = NULL;
    }

    public:
    Node(int x){
        data = x;
        next = NULL;
    }
};
//Brute Force Solution
//Time Complexity = O(3n/2)
class Solution{
    public:
    int lengthLL(Node* head){
        int length = 0;
        while(head!=NULL){
            head = head->next;
            length++;
        }
        return length;
    }
    int getMiddle(Node* head) {
        int mid = lengthLL(head)/2;
        Node* middle = head;
        for(int i=0;i<mid;i++){
        middle = middle->next;
        }
        
        return middle->data;
    }
};
//Optimal Solution - Tortoise and Hare Algorithm
// Move slower pointer by 1 and faster pointer by 2
//Time Complexity = O(n)
class Solution{
    public:
    int getMiddle(Node* head) {
        if(head==NULL) return -1;
        Node* slow = head;
        Node* fast = head;
        while(fast!=NULL and fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow->data;
    }
};