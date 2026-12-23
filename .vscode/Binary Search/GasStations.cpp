#include <bits/stdc++.h>
using namespace std;

// Time Complexity = O(n log n + n)
// Space Complexity = O(1)

class solution {
public:
    int numberOfGasStationsRequired(long double dist, vector<int>&arr){
        int cnt = 0;
        for(int i=1;i<arr.size();i++){
            int numberInBetween = ((arr[i]-arr[i-1])/dist);
            if((arr[i]-arr[i-1])/dist == numberInBetween * dist) numberInBetween++;
            cnt += numberInBetween;
        }
        return cnt;
    }
    double minMaxDistance(vector<int> &arr, int k) {
        int n = arr.size();
        long double low = 0;
        long double high = 0;
        for(int i=0;i<n-1;i++){
            high = max(high, (long double)(arr[i+1]-arr[i]));
        }
        
        long double diff = 1e-6;
        while(high-low>diff){
            long double mid = low + (high-low)/2.0;
            int cnt = numberOfGasStationsRequired(mid,arr);
            if(cnt>k) low = mid;
            else high = mid;
        }
        return high;
    }
};