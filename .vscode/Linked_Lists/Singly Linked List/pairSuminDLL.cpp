#include<bits/stdc++.h>
using namespace std;
struct Node{
    public:
    int data;
    Node* prev;
    Node* next;

    public:
    Node():data(0),prev(NULL),next(NULL){}
    Node(int x):data(x),prev(NULL),next(NULL){}
    Node(int x, Node* p, Node* n):data(x),prev(p),next(n){}
};
class Solution{
    public:
    //Time Complexity = O(n)
    //Space Complexity = O(1)
    Node* findTail(Node* head){
    Node* temp = head;
    while(temp->next!=NULL) temp = temp->next;
    return temp;
}
    vector<pair<int, int>> findPairs(Node* head, int target){
    vector<pair<int, int>> ans;
    if(head==NULL or head->next==NULL) return ans;
    Node* left = head;
    Node* right = findTail(head);
    while((left->data)<(right->data)){
        if((left->data)+(right->data)==target) ans.push_back({left->data,right->data});
        else if((left->data)+(right->data)<target) left = left->next;
        else if((left->data)+(right->data)>target) right = right->prev;
    }
    return ans;
}
};