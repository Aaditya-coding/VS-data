#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    map<int, int> mpp;

    for (int i = 0; i < n; i++)
        mpp[arr[i]]++; // pre-computation.
    int q;
    cout << "Enter the number of queries you want to check: ";
    cin >> q;
    cout << "Enter the queries: ";
    while (q--)
    {
        int num;
        cin >> num;
        cout << " " << mpp[num] << "\n";
    }

    // pre-computation can also be done while taking input.
    // A map stores values in increasing order of keys unlike unordered map.
    // If you want to see how it is stored in map.

    for (auto it : mpp)
    {
        cout << it.first << " --> " << it.second << endl;
    }
}

// In storing and fetching of map, time complexity in all cases = O(log n), where n = number of elements in the map.
// In storing and fetching of unordered  map, time complexity in best and average case = constant, 
// and in worst case(because of internal collisions) it goes upto O(N), where n = number of elements in the map.
