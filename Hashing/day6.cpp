// IBM OA :- https://www.desiqna.in/16372/ibm-oa-coding-questions-ctc-20l-set-11-2024 
// Understanding :- Find the count of triplets (i,j,k) such that (a[i]+a[j]+a[k])%d==0 

// Brute-Force Logic :- TC : - O(N^3) 
// C++ - https://ideone.com/TejXXz 


#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <unordered_set>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <climits>
#include <cmath>

using namespace std;

// Shorthands & Type Aliases
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;

// Common Constants
const ll MOD = 1e9 + 7;
const ll INF = 1e18;

// Function to solve a single testcase
void solve() {
    int n;
    if (!(std::cin >> n)) return;
    int target;
    cin>>target;
    // Read input size; handles EOF safely
    
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    unordered_map<ll,int> mp;
    ll counter=0;
    for(int k=0;k<n;k++)
    {
        int real=a[k]%target;
        int needed=(target-real)%target;
        counter+=mp[needed];

        for(int i=0;i<=k-1;i++)
        {
            int sum= a[i]+a[k];
            mp[sum%target]++;
        }
    }
    cout<<counter;
    
    // --- YOUR LOGIC GOES HERE ---
    
}

int main() {
    // 1. FAST I/O: Crucial to prevent Time Limit Exceeded (TLE) in C++
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // 2. Handling Test Cases:
    // Some questions have 'T' testcases, some have only 1.
    // Case A: If input starts with number of testcases T:
    /*
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    */
    
    // Case B: Single testcase per run (most common in Infosys):
    solve();
    
    return 0;
}