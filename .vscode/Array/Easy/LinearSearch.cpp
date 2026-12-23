//You are given an array 'ARR' containing 'N' integers. You are also given an integer 'NUM', and your task is to find whether 
//'NUM' is present in the array or not. If 'NUM' is present in the array, return the 0-based index of the first occurence of 
//'NUM' else, return -1.
#include <bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int LinearSearch(vector <int> &arr,int num)
    {
        int n = arr.size();
        for(int i=0;i<n;i++)
        {
           if(arr[i]==num)
           return i;
            
        }
        return -1;
    }
};