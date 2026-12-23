#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(1);    //{} --> {1}
    v.emplace_back(2);  //{} --> {1,2}

    vector<pair<int,int>>vec;
    vec.push_back({1,2});      //Difference between push_back and emplace_back observed.
    vec.emplace_back(3,4);

    vector<int> v(5,100);   //{} --> {100,100,100,100,100}

    vector<int> v(5);  //{} --> {0,0,0,0,0} or {Garbage Value, Garbage Value, Garbage Value, Garbage Value, Garbage Value}

    vector<int> v(5,20); //{} --> {20,20,20,20,20}
    vector<int> v2(v);  //{} --> {20,20,20,20,20}


    //{10, 20, 12, 23}
    v.erase(v.begin()+1);

    //{10,20,12,23,35}
    v.erase(v.begin()+2,v.begin()+4); // you'll be left out with {10,20,35} 

    // Insert Function
    vector<int>v(2,100); //{100,100}
    v.insert(v.begin(),300); //{300,100,100}
    v.insert(v.begin()+1,2,5); //{300,5,5,100,100}

    vector<int> v2(2,50); //{50,50}
    v.insert(v.begin(),v2.begin(),v2.end()); //{50,50,300,5,5,100,100}
    
    //{10,20}
    v.pop_back(); //{10}

    vector<int> v1 = {10,20}; // v1 --> {10,20}
    vector<int> v2 = {10,20}; // v2 --> {30,40}
    v1.swap(v2); // v1 --> {30,40} v2 --> {10,20}

    v.clear(); //erases the entire vector.
    v.empty(); //returns boolean value whether the vector is empty or not.
    
}