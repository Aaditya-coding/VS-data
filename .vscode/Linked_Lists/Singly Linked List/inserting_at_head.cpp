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
    next = nullptr;
  }
};

Node* convertarr2LL(vector<int> arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++)
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void printLL(Node* head)
{
    while(head!=NULL)
    {
        cout<<head->data<<" ";
        head = head->next;
    }
}
int main()
{
    vector<int> arr = {2,9,10,12};
    Node* head = convertarr2LL(arr);
    int x;
    cout<<"Enter the value: "<<endl;
    cin>>x;
    Node* newHead = new Node(x);
    cout<<"Before adding: "<<endl;
    printLL(head);
    newHead->next = head;
    head = newHead;
    cout<<"After adding: "<<endl;
    printLL(head);
}