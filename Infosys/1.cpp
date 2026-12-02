// Problem: Stacking Chairs by Colour
// Difficulty: Easy
// Tags: Hash Map, Greedy, Math
// Problem Description
// You are given an integer array chair of length 
// N
// N, where chair[i] denotes the colour of the 
// i
// i-th chair. You need to group all chairs into stacks such that each stack contains at most 
// H
// H chairs.
// A valid stack must follow one of these rules:
// Contains chairs of only one non-zero colour, OR
// Contains only colour 0 chairs, OR
// Contains chairs of one non-zero colour at the bottom with colour 0 chairs placed above it.
// Different non-zero colours cannot share a stack. Find the minimum number of stacks required to store all chairs.
// Input Format
// The first line contains two integers 
// N
// N and 
// H
// H (
// 1
// ≤
// N
// ≤
// 10
// 5
// 1≤N≤10 
// 5
//  , 
// 1
// ≤
// H
// ≤
// 10
// 9
// 1≤H≤10 
// 9
//  ).
// The second line contains 
// N
// N space-separated integers representing the array chair (
// 0
// ≤
// chair
// [
// i
// ]
// ≤
// 10
// 9
// 0≤chair[i]≤10 
// 9
//  ).
// Output Format
// Print a single integer — the minimum number of stacks required.
// Example 1
// 123456
// Explanation:
// Colour 1 (4 chairs): Needs 
// ⌈
// 4
// /
// 3
// ⌉
// =
// 2
// ⌈4/3⌉=2 stacks. Remaining capacity = 
// (
// 2
// ×
// 3
// )
// −
// 4
// =
// 2
// (2×3)−4=2.
// Colour 2 (1 chair): Needs 
// ⌈
// 1
// /
// 3
// ⌉
// =
// 1
// ⌈1/3⌉=1 stack. Remaining capacity = 
// (
// 1
// ×
// 3
// )
// −
// 1
// =
// 2
// (1×3)−1=2.
// Total remaining capacity = 
// 2
// +
// 2
// =
// 4
// 2+2=4. We have exactly 3 zeros, which fit perfectly into existing stacks.
// Total stacks = 
// 2
// +
// 1
// =
// 3
// 2+1=3.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N, H;
    cin >> N >> H;
   vector<int> chair(N);
   unordered_map<int,long long> freq;
   long long zeroes=0;
   for(int i=0;i<N;i++)
   {
      cin>>chair[i];
      if(chair[i]==0)
      {
         zeroes++;
      }else{
        freq[chair[i]]++;
      }
   }
   long long stacks=0;
   long long remcap=0;
   for(auto &it :freq)
   {
      long long needed=(it.second +H -1)/H;
      stacks+=needed;
      remcap+= H*needed- it.second;
      
   }
   if(zeroes<remcap)
   {
     cout<<stacks;
   }
   else{
       int leftover= zeroes-remcap;
       leftover+= (leftover+H-1)/H;
       cout<<stacks+leftover;
   }
    return 0;
}
