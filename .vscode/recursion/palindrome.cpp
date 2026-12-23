#include <bits/stdc++.h>
using namespace std;
bool checkpd(int i, string &s)
{
    if(s[i]!=s[s.size()-i-1]) return false;
    if(i>=s.size()/2) return true;
    return checkpd(i+1,s);
}
int main()
{
  string s;
  cout<<"Enter your string: ";
  cin>>s;
  if(checkpd(0,s)==1) cout<<"Palindrome";
  else cout<<"Not Palindrome";
}