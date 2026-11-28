// # Minimum Cost to Reach N Using Fibonacci Jumps

// **Topic:** Dynamic Programming (DP) – Minimum Cost Optimization

// ## Problem Statement

// A staircase contains `N` steps numbered from `1` to `N`.

// You start from step `1` and want to reach step `N`.

// From any step, you may jump only to the next Fibonacci step ahead.

// That is, if you are currently on step `i`, you may move to:

// - `i + 1`
// - `i + 2`
// - `i + 3`
// - `i + 5`
// - `i + 8`
// - `i + 13`
// - ... and so on.

// Here, Fibonacci numbers are considered as:

// `1, 2, 3, 5, 8, 13, 21, ...`

// ### Jump Cost

// If you make a jump of length `j`, the cost of that jump is:

// `Cost = A + B × j`

// Where:
// - `A` is a fixed cost for every jump.
// - `B` is the cost per unit of jump length.
// - `j` is the Fibonacci jump length.

// ### Objective

// Find the **minimum total cost** required to reach step `N` starting from step `1`.

// If reaching step `N` is not possible, return `-1`.

// ## Input Format

// Three integers:

// `N A B`

// Where:
// - `N` = Total number of staircase steps.
// - `A` = Fixed cost per jump.
// - `B` = Cost per unit jump length.

// ## Output Format

// Print the minimum total cost to reach step `N`. If it is impossible, print `-1`.

// ## Example

// **Input:**
// ```text
// 6 2 3
// ```

// **Output:**
// ```text
// 17
// ```

// **Explanation:**

// Available Fibonacci jumps: `1, 2, 3, 5`

// One optimal path is:

// `1 → 6`

// Jump length = 5

// Cost = `A + B × 5`

// Cost = `2 + 3 × 5 = 17`

// Therefore, the minimum total cost is `17`.

// ## Constraints

// The exact numerical constraints are not available in the provided problem statement. Check the original question for the input limits.
#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N, A, B;
    if (!(cin >> N >> A >> B)) return 0;

    if (N < 1) {
        cout << -1;
        return 0;
    }

    const long long INF = numeric_limits<long long>::max();

    vector<long long> fib = {1, 2};
    while (fib.back() <= N) {
        long long next = fib[fib.size() - 1] + fib[fib.size() - 2];
        if (next > N) break;
        fib.push_back(next);
    }

    vector<long long> dp(static_cast<size_t>(N + 1), INF);
    dp[1] = 0;

    for (long long i = 1; i <= N; ++i) {
        if (dp[i] == INF) continue;

        for (long long jump : fib) {
            if (jump > N - i) break;

            long long next = i + jump;
            long long cost = A + B * jump;
            if (dp[i] <= INF - cost)
                dp[next] = min(dp[next], dp[i] + cost);
        }
    }

    cout << (dp[N] == INF ? -1 : dp[N]);
    return 0;
}