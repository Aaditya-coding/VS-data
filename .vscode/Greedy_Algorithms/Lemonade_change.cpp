#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution {
  public:
    bool canServe(vector<int> &arr) {
        // code here
        bool ans = true;
        int five = 0, ten = 0;
        int n = arr.size();
        for(int i =0; i<n; i++){
            if(arr[i]==5) five++;
            else if(arr[i]==10){
                if(five){
                    five--;
                    ten++;
                }
                else
                return false;
            }
            else{
                if(ten and five){
                    ten--;
                    five--;
                }
                else if(five>=3) five = five-3;
                else return false;
            }
        }
        return ans;
    }
};