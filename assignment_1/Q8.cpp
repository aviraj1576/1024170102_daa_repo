#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int solve(vector<int>& a, int l, int r) {
    if (l == r) return a[l];
    int m = (l + r) / 2;

    int left = solve(a, l, m);
    int right = solve(a, m + 1, r);

    int sum = 0, bestL = INT_MIN, bestR = INT_MIN;
    for (int i = m; i >= l; i--) {
        sum += a[i];
        bestL = max(bestL, sum);
    }
    sum = 0;
    for (int i = m + 1; i <= r; i++) {
        sum += a[i];
        bestR = max(bestR, sum);
    }
    return max({left, right, bestL + bestR});
}

int main() {
    vector<int> a = {1, -2, 3, 4, -1};
    cout << solve(a, 0, a.size() - 1);
}