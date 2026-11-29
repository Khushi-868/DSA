// # Problem: Count Unordered Pairs Satisfying Two Divisibility Conditions

// ## Problem Statement

// You are given an integer array `a` of size `n` and two integers `D` and `M`.

// Your task is to count the number of **unordered pairs `(i, j)`** such that all the following conditions are satisfied:

// 1. `0 <= i < j < n`
// 2. `(a[i] + a[j]) % D == 0`
// 3. `abs(a[i] - a[j]) % M == 0`

// Return the total number of pairs satisfying both divisibility conditions.

// ## Input Format

// - The first line contains three integers `n`, `D`, and `M`.
// - The second line contains `n` integers representing the array `a`.

// ## Output Format

// Print a single integer representing the total number of valid unordered pairs.

// ## Example

// **Input:**
// ```text
// 6 5 2
// 2 2 5 5 3 3
// ```

// **Output:**
// ```text
// 1
// ```

// ## Explanation

// The valid pair is `(5, 5)` at indices `(2, 3)`.

// Condition 1:

// `(5 + 5) % 5 = 0`

// Condition 2:

// `abs(5 - 5) % 2 = 0`

// Both conditions are satisfied.

// Therefore, the total number of valid pairs is `1`.

// ## Constraints

// The exact numerical constraints are not visible in the provided problem statement.


#include <bits/stdc++.h>
using namespace std;

void solve() {

    // Write your logic here
    int n,D,M;
    cin>>n>>D>>M;
    vector<int> arr(n);
    for(int i=0;i<n;i++)
    {
         cin>>arr[i];
    }

    map<pair<int,int>,long long> freq;
    long long ans=0;
    for(int j=0;j<n;j++)
    {
         int requiredD= ((arr[j]%D)+D)%D;
           int requiredM= ((arr[j]%M)+M)%M;
           int need= (D-requiredD)%D;
           ans+=freq[{need,requiredM}];
           freq[{requiredD,requiredM}]++;



    }
    cout<<ans;

}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
