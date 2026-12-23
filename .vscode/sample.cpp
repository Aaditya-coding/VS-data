#include<bits/stdc++.h>
using namespace std;


int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int j = n-1;
        while(nums[j]==val)j--;
        return j;
        int i=0;
        while(i<j){
            if(nums[i]==val){
                swap(nums[i],nums[j]);
                j--;
            }
            i++;
        }
        
}

int main(){
    vector<int> arr = {3,2,2,3};
    cout<<removeElement(arr,3);
}