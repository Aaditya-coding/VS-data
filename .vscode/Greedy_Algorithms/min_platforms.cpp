#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log n)
// Space Complexity = O(1)

class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        // code here
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int cnt = 0;
        int i = 0,j = 0;
        int n = arr.size();
        int maxC = 0;
        while(i<n){
            if(arr[i]<=dep[j]){
                cnt++;
                i++;
            }
            else{
                cnt--;
                j++;
            }
            maxC = max(maxC, cnt);
        }
        return maxC;
    }
};
