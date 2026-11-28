// Given an Array find the number of subarrray whose sum is K

#include <bits/stdc++.h>
using namespace std;

void solve() {
    // 1. Input
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int k;
    cin >> k;
    //First prepare a prefixSum
    vector<long long> p(n,0);
    p[0]=a[0];
    for(int i=0;i<n;i++)
    {
       p[i]=a[i]+ p[i-1];
    }
    //unordered map where to check standing at j index 

    unordered_map<long long,int>prefixCount;
    long long count=0;
    // 2. Your Logic Goes Here
    for(int j=0;j<n;j++)
    { 
        int needed=p[j]-k;
        if(prefixCount.find(needed)!=prefixCount.end())
        {
             count+=prefixCount[needed];
        }
        prefixCount[p[j]]++;

    }
    cout<<count;





    // 3. Output

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
