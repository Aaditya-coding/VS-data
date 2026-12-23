#include<bits/stdc++.h>
using namespace std;
// Time Complexity = O(n)
// Space Complexity = O(n) [no stack space is used]
int main(){
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;
    vector<int> dp(n,-1);
    if(n==0) return 0;
    dp[0] = 0;
    dp[1] = 1;
    if(n==1) cout<<"0";
    else if(n==2)cout<<dp[0]<<" "<<dp[1];
    else{
    cout<<dp[0]<<" "<<dp[1]<<" ";    
    for(int i=2;i<n;i++){
        dp[i] = dp[i-1]+dp[i-2];
        cout<<dp[i]<<" ";
    }
}
}

// We can optimize more, remove the use of array.

int main(){
    int n,curr=-1;
    cout<<"Enter the number of terms: ";
    cin>>n;
    if(n==0) return 0;
    int prev2 = 0;
    int prev = 1;
    if(n==1) cout<<"0";
    else if(n==2)cout<<prev2<<" "<<prev;
    else{
    cout<<prev2<<" "<<prev<<" ";    
    for(int i=2;i<n;i++){
        curr = prev2 + prev;
        cout<<curr<<" ";
        prev2 = prev;
        prev = curr;
    }
}
}