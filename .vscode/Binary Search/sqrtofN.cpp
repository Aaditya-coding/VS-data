// Time Complexity = O(log n)
// Space Complexity = O(1)

#include <bits/stdc++.h>
using namespace std;

class solution{
public:
    int findSqrtOfN(int n){
        int low = 1;
        int high = n;
        int ans = -1;
        long long int x = n;
        while(low<=high){
            long long mid = low + (high-low)/2;
            if(mid*mid <=x and mid>ans){
                ans = mid;
                low = mid+1;
            }
            else if(mid*mid>n) high = mid-1;
        }
        return ans;
    }
};