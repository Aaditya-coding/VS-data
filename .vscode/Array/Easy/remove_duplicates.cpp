//A set does not accumulate duplicate elements.
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    // Function to remove duplicates from the given array.
    vector<int> removeDuplicates(vector<int> &arr) {
        // code here
        int n = arr.size();
        int i=0;
        for(int j=1;j<n;j++)
        {
            if(arr[i]!=arr[j])
            {
                arr[i+1] = arr[j];
                i++;
            }
        }
        arr.resize(i+1);
        return arr;
    }
};