#include <iostream>
#include <vector>
using namespace std;

// Function to compute the n-th Fibonacci number using DP (Tabulation)
long long fibonacciDP(int n) {
    // Base cases
    if (n <= 0) return 0;
    if (n == 1) return 1;

    // DP table to store results of subproblems
    vector<long long> dp(n + 1);

    // Base case initialization
    dp[0] = 0;
    dp[1] = 1;

    // Build solution from bottom to top
    for (int i = 2; i <= n; ++i) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}

int main() {
    int n;
    cout << "Enter the the value of n : ";

    // Validate user input
    if (!(cin >> n)) {
        cout << "Error: Please enter a valid integer.\n";
        return 1;
    }

    if (n < 0) {
        cout << "Notice: Position must be a non-negative integer (>= 0).\n";
        return 1;
    }

    // Practical limit to prevent 64-bit integer overflow
    if (n > 90) {
        cout << "Note: For n > 90, the result exceeds standard 64-bit integer capacity.\n";
    }

    // Calculate and display result
    long long result = fibonacciDP(n);
    cout << "\n-> The " << n << "-th Fibonacci number is: " << result << "\n\n";

    return 0;
}