#include <bits/stdc++.h>
using namespace std;
struct Node
{
    public:
    int data;
    Node* next;
    Node* back;
  
    public:
    Node(int data1)
    {
        data = data1;
        next = NULL;
        back = NULL;
    }

    public:
    Node(int data2, Node* next2, Node* back2)
    {
        data = data2;
        next = next2;
        back = back2;
    }
};

Node* arr2DLL(vector<int> &arr)
{
    if(arr.size()==0) return NULL;
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1;i<arr.size();i++)
    {
      Node* temp = new Node(arr[i],NULL,prev);
      prev->next = temp;
      prev = temp;
    }
    return head;
}