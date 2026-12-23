#include<bits/stdc++.h>
using namespace std;


// Brute Force Solution

// Time Complexity = O(n)
// Space Complexity = O(1)
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]<=k)k++;
            else break;
        }
        return k;
    }
};

//Optimal Solution - take low = 0, high = n-1 and on each mid find the missing elements till that index.

// Time Complexity = 
// Space Complexity = 
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();

    }
};