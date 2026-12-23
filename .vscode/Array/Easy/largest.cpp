//Defining an array globally initialises all indexes with zero, max size = 10^7.
//Defining an array in main function initialises all indexes with garabge values,max size = 10^6
#include <bits/stdc++.h>
using namespace std;
class Solution 
{
  
  public:
    int largest(vector <int> &arr) {
        // code here
        int n = arr.size();
        int largest = arr[0];
        for(int i=0;i<n;i++)
        {
            if(arr[i]>largest) largest = arr[i];
        }
        return largest;
    }
};
