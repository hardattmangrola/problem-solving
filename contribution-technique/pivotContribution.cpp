#include <bits/stdc++.h>
using namespace std;
// Find sum of product of all subarrays

int main(){
    vector<int>v{1,3,2};
    int n=v.size();
    int total=0;
    int prev=0;
    for(int i=0;i<n;i++){
        prev=(prev*v[i])+v[i];
        total+=prev;
    }
    cout<<total<<endl;

    // Optimized TC: O(n)
    return 0;
}
//SOP(i)=arr[i]+arr[i]×SOP(i−1)
// Consider a pivot-based state when:
// the problem involves contiguous subarrays;
// every subarray can be grouped by a unique endpoint;
// a structure ending at i can be formed by starting at i or extending a structure ending at i - 1; and
// the previous group can be compressed into a small aggregate such as a sum or maximum.