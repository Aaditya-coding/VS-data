// Time Complexity = O(N log M)
// Space Complexity = O(1)

#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    int findNthrootofM (int n, int m){
        long long low = 1;
        long long high = m;
        
        while(low<=high){
            long long mid = low + (high - low)/2;
            int x = n;
            long long mult = 1;
            while(x>0){
                mult*=mid;
                x--;
                
                if(mult>m)break;
            }
            
            if(mult == m) return mid;
            else if(mult<m) low = mid+1;
            else high = mid-1;
        }
        return -1;
    }
};