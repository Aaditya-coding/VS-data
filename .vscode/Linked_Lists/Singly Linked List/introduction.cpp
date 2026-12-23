// In cpp list is defined by vector int.
// Linked list is a data structure to store multiple data values but in non-contiguous memory location.
// Similar to array you can store any type of data type in linked list.
// In Linked list if your know first element(head), you can traverse to next by remembering its memory address as next.
// Last element is known as tale of the linked list.
// Uses - Stack and Queue.
// Uses irl - Browser.  
// Every node of Linked List requires data and pointer, so we need a self defined data type
// In class members are private by default.
// In struct members are public by default.Hence struct Node is preferred in DSA.
// Constructors are special type of member functions used to initialise objects.
#include <bits/stdc++.h>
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
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};
Node* convertArr2LL(vector<int> &arr)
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
int LengthOfLL(Node* head)
{
    int cnt = 0;
    Node* temp = head;
    while(temp!=NULL)
    {
      temp = temp->next;
      cnt++;
    }
    return cnt;
}
bool searchKey(Node* head, int key) {
        // Code here
        Node* temp = head;
        bool ans = false;
        while(temp!=NULL)
        {
            if(temp->data == key)
            {
                ans = true ;
                break;
            }
            temp = temp->next;
        }
        return ans;
    }
Node *deleteHead(Node *head) {
        // code here
        if(head == NULL) return head;
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }    
int main()
{
    // vector<int> arr = {2,5,8,7};
    // Node y = Node(arr[0], nullptr);
    // cout<<y.data<<endl;
    // cout<<y.next;
    // or
    // Node* y = new Node(arr[0],nullptr);
    // cout<<y->data<<endl;
    // cout<<y->next;
    vector<int> arr = {999,5,8,7};
    Node* head = convertArr2LL(arr);
    Node* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    } 
    cout<<"\nLength of Linked List = "<<LengthOfLL(head);   
}



