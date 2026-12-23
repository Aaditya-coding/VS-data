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
class Solution{
    public:
    //Brute Force Solution
    //Time Complexity = O(N x 2(time complexity of map))
    //Space Complexity = O(N)
    int lengthOfLoop(Node *head) {
        // code here
        if(head==NULL or head->next==NULL) return 0;
        map<Node*, int> mpp;
        Node* temp = head;
        int t = 0;
        while(temp!=NULL){
            mpp[temp]++;
            if(mpp[temp]>1)t++;
            if(mpp[temp]>2) break;
            temp = temp->next;
        }
        if(t>0)
        return t-1;
        else return 0;
    }

    public:
    //Optimal Solution - Tortoise and Hare Algorithm
    //Time Complexity - 
    //Space Complexity - 
    int findLength(Node* slow, Node* fast){
        int length = 1;
        fast = fast->next;
        while(slow!=fast){
            length++;
            fast = fast->next;
        }
        return length;
        
    }
    int lengthOfLoop(Node *head) {
        // code here
        if(head==NULL or head->next==NULL) return 0;
        Node* slow = head;
        Node* fast = head;
        while(fast!=NULL and fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) return findLength(slow,fast);
        }
        return 0;
    }

};