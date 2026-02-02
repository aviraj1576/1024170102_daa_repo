#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {1, 3, 6, 7, 9, 12};
    int n = a.size();

    int l = 0, ans = 1;
    for (int r = 0; r < n; r++) {
        while (a[r] - a[l] > 10)
            l++;
        ans = max(ans, r - l + 1);
    }
    cout << ans;
}