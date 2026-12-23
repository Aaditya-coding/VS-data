//Brute - Linearly Search
//Better - Use Hashing
//Optimal - Sum of XOR.
// Sum method - Use long long to avoid overflow error.
// Time Complexity = O(n).
// Space Complexity = O(1).
#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int missingNum(vector<int>& arr) {
        // code here
        long long n = arr.size();
        long long s=0;
        for(int i=0;i<n;i++)
        s+=arr[i];
        long long m = ((n+1)*(n+2)/2)-s;
        return m;
    }
};

//Sum method
//XOR of two numbers is always = 0
//0 XOR number is always the number itself.
//To perform XOR of two numbers in C++, use the ^ operator ✅.
//If XOR1 = 1^2^3^4^5.
//If XOR2 = 1^2^4^5.
//Then XOR1^XOR2 = (1^1)^(2^2)^(4^4)^(5^5)^3.
//Time Complexity = O(n).
//Space Complexity = O(1).
class Solution {
  public:
    int missingNum(vector<int>& arr) {
        // code here
        int n = arr.size();
        int x1=0,x2=0;
        for(int i=0;i<n;i++)
        {
            x1^=arr[i];
            x2^=(i+1);
        }
        x2^=n+1;
        int m = x1^x2;
        return m;
    }
};