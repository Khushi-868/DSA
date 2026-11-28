
#include <bits/stdc++.h>
using namespace std;

int main() {
    cout<<"welcome"<<endl;
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Write your logic here
     // Step 1: Create DP array
    vector<int> dp(n, 0);

    dp[0]=max(arr[0],0);
    dp[1]=max(arr[0],arr[1]);
    if(n==0|| n==1)
    for(int i=2;i<n;i++)
    {
       dp[i]=max(dp[i-2]+arr[i],dp[i-1]);
    }
    cout<<dp[n-1];

    return 0;
}
