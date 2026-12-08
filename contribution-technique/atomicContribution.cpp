#include <bits/stdc++.h>
using namespace std;

// Find sum of all subsets
// Naive approach: 
// Find each subset and calculate its sum and add to total.
//TC: O(2^n) 

// int main(){
//     // Find the contribution of each element to the answer
//     vector<int>v{3,5,2};
//     int sum=0;
//     for(auto x:v) sum+=x;
//     int pow2=1;
//     for(int i=0;i<v.size()-1;i++) pow2*=2;
//     int total=pow2*sum;
//     cout<<total<<endl;

//     // Optimized TC: O(n)
//     return 0;
// }

int main(){
    // Sum of all subarrays
    // Naive Approach: O(n^2)
    vector<int>v{3,5,2};
    int n=v.size(),total=0;
    for(int i=0;i<n;i++){
        //int start=i+1; // index starting before or from this element includes this element
        //int end=n-i; // the index ending after it would includes this element
        int contribution=v[i]*(i+1)*(n-i);
        total+=contribution;
    }
    cout<<total<<endl;

    // Optimized TC: O(n)
    return 0;
}
//“I will stop enumerating every structure and count how many valid structures contain each fixed index.”


// Sum of all triplets
// Choices for each index: C(n-1,2)
long long sumOfAllTriplets(const vector<long long>& arr) {
    long long n = arr.size();

    if (n < 3) {
        return 0;
    }

    long long arraySum = 0;
    for (long long value : arr) {
        arraySum += value;
    }

    long long occurrences = (n - 1) * (n - 2) / 2;
    return arraySum * occurrences;
}

// Consider atomic contribution when:
// the task asks for a total over a very large family of structures;
// explicitly generating every structure is too slow;
// the total is additive across the elements inside each structure; and
// the number of structures containing one fixed position can be counted directly.