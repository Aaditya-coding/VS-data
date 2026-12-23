#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st;             // LIFO
    st.push(1); // {1}
    st.push(2); // {2,1}
    st.push(3); // {3,2,1}
    st.push(3); // {3,3,2,1}
    st.emplace(5); // {5,3,3,2,1}

    cout<<st.top(); //prints 5. Indexing access is not allowed.
    st.pop(); // st looks like {3,3,2,1}
    cout<<st.top(); // 3
    cout<<st.size(); // 4
    cout<<st.empty(); // returns False

    stack<int>st1,st2;
    st1.swap(st2);
    // all operations in stack are O(1) operations. They happen in constant time.
}