#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
        int n = arr.size();
        vector <int> temp(n,0);
        int j = 0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]!=0)
            {
                temp[j] = arr[i];
                j++;
            }
        }
        arr = temp;
    }
};