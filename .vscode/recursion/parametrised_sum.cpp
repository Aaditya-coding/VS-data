#include <bits/stdc++.h>
using namespace std;
int sum1(int i, int sum)
{
    if(i<1)
    {
        return sum;
    }
    else
    {
      sum1(i-1,sum+i);
    }
}
int main()
{
 int n;
 cout<<"Enter the value of n: ";
 cin>>n;
 int res = sum1(n,0);
 cout<<"Sum of first "<<n<<" natural numbers is: "<<res<<endl;
}