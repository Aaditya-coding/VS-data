#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(2n)
// Space Complexity = O(1)

// Convert odd numbers to 1 and even to 0 and now check whose sum is equal to k.
class Solution{
    public:
    int numberOfSubs(vector<int>& arr, int target){
        int l = 0, r = 0, sum = 0, cnt = 0;
        if(target < 0) return 0;

        while(r < arr.size()){
            sum += arr[r] % 2;    // CHANGED

            while(sum > target){
                sum = sum - (arr[l] % 2);  // CHANGED
                l++;
            }

            cnt = cnt + (r-l+1);
            r++;
        }

        return cnt;
    }

    int numberOfSubarrays(vector<int>& arr, int target) {
        return numberOfSubs(arr, target) -
               numberOfSubs(arr, target - 1);
    }
};