#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(log n)
// Space Complexity = O(1)

class Solution {
  public:
    int reverseExponentiation(int n) {
        // code here
        int rev = 0;
        int t = n;
        while(t>0){
            rev = (rev*10) + (t%10);
            t/=10;
        }
        return pow(n,rev);
    }
};

