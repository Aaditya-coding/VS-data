#include <bits/stdc++.h>
using namespace std;
int cnt = 1,n;
void print1()
{
  if(cnt == n)
  {
    cout<<n<<endl;
    return;
  }
  else
  {
    cout<<cnt<<endl;
    cnt++;
    print1();
  }
}
int main()
{
    
    cout<<"Enter the value of n: ";
    cin>>n;
    print1();
}