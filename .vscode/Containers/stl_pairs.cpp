
#include <bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,int>p = {5,6};
    cout<<p.second<<" "<<p.first<<endl;
    pair<int,pair<int,int>>x = {5,{3,4}};
    cout<<x.second.first<<endl;
    pair<int,int>arr[] = {{6,7},{8,9}};
    cout<<arr[1].first;
}