//Brute Force Solution - Use two different lists to store positive and negative values.
// Then make a new array to store them in the required order.
// User function template for C++
// Time Complexity = O(n) + O(min(pos,neg)) + O(leftovers).
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    vector<int> rearrange(vector<int> &arr) {
        // code here
        int n = arr.size();
        vector<int> pos,neg;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<0) neg.push_back(arr[i]);
            else pos.push_back(arr[i]);
        }
        
        if(pos.size()>neg.size())
        {
            for(int i=0;i<neg.size();i++)
            {
                arr[2*i] = pos[i];
                arr[2*i+1] = neg[i];
            }
            int index = neg.size() * 2;
            for(int i=neg.size();i<pos.size();i++)
            {
                arr[index] = pos[i];
                index++;
            }
        }
        else
        {
            for(int i=0;i<pos.size();i++)
            {
                arr[2*i] = pos[i];
                arr[2*i+1] = neg[i];
            }
            int index = pos.size() * 2;
            for(int i=pos.size();i<neg.size();i++)
            {
                arr[index] = neg[i];
                index++;
            }
        }
        return arr;
    }
};