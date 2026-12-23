#include<bits/stdc++.h>
using namespace std;

// Time Complexity = O(n)
// Space Complexity = O(1)

class Solution{
    public:
    bool valid_paranthesis(string s){
        int min = 0, max = 0;
        int n = s.length();
        for(int i = 0; i<n; i++){
            if(s[i]=='('){
                min++;
                max++;
            }
            else if(s[i]==')'){
                min--;
                max--;
            }
            else {
                min--;
                max++;
            }

            if(min<0) min = 0;
            if(max<0) return false;
        }
        return (min == 0);
    }
};