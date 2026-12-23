#include <bits/stdc++.h>
using namespace std;
int s = 0;
int sum1(int n)
{
    if(n == 0)
    {
        return 0;
    }
    else
    {
       s = s+n;
       sum1(n-1);
       return s;
    }
}
int main()
{
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    int ans = sum1(n);
    cout<<"Sum of first "<<n<<" natural numbers is: "<<ans;

}
