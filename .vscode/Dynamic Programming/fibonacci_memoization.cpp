#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(N)
// Space Complexity = O(N) + O(N) [recursion stack space used + array]
int f(int n, vector<int> &dp){
    if(n<2) return n;
    else if(dp[n]!=-1) return dp[n];
    else return dp[n] = f(n-1,dp)+f(n-2,dp);
}
int main(){
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;
    if(n==0) return 0;
    vector<int> dp(n,-1);
    for(int i=0;i<n;i++){
            cout<<f(i,dp)<<" ";
    }
}