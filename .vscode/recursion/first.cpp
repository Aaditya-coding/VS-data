#include <bits/stdc++.h>
using namespace std;
int cnt = 0;
void print1()
{
 if(cnt == 5)
 return;
 else
 {
 cout<<"Aditya"<<endl;
 cnt++;
 print1();
 }
}
int main()
{
    print1();
}