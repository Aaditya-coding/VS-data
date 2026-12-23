int main(){
//     int n;
//     cout<<"Enter the number of terms: ";
//     cin>>n;
//     vector<int> dp(n,-1);
//     if(n==0) return 0;
//     dp[0] = 0;
//     dp[1] = 1;
//     if(n==1) cout<<"0";
//     else if(n==2)cout<<dp[0]<<" "<<dp[1];
//     else{
//     cout<<dp[0]<<" "<<dp[1]<<" ";    
//     for(int i=2;i<n;i++){
//         dp[i] = dp[i-1]+dp[i-2];
//         cout<<dp[i]<<" ";
//     }
// }
// }