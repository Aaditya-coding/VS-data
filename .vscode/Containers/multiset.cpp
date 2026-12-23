#include <bits/stdc++.h>
using namespace std;
int main()
{
    multiset<int>ms; // obeys sorted but not unique.
    ms.insert(1); // {1}
    ms.insert(1); // {1,1}
    ms.insert(1); // {1,1,1}

    ms.erase(1); // all 1's erased

    int cnt = ms.count(1);  // now it can return a value more than 1 or return 0.

    // only a single one erased
    ms.erase(ms.find(1));

    ms.erase(ms.find(1), std::next(ms.find(1), 2));
    // rest all function same as set
}