class Solution 
{
  #include<bits/stdc++.h>
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n = arr.size();
        int largest = arr[0];
        int slargest = -1;
        for(int i=0;i<n;i++)
        {
            if(arr[i]>largest)
            {
                slargest = largest;
                largest = arr[i];
            }
            else if(arr[i]<largest and arr[i]>slargest)
            {
                slargest = arr[i];
            }
        }
        if(slargest!=-1)
        return slargest;
        else return -1;
    }
};