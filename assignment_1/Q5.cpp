#include <iostream>
#include <vector>
using namespace std;

bool canSplit(vector<int>& a, int m, int limit) {
    int cnt = 1, currOR = 0;
    for (int x : a) {
        currOR |= x;
        if (currOR > limit) {
            cnt++;
            currOR = x;
        }
    }
    return cnt <= m;
}

int main() {
    vector<int> a = {1, 2, 3, 4, 5};
    int m = 3;

    int low = 0, high = (1 << 30), ans = high;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (canSplit(a, m, mid)) {
            ans = mid;
            high = mid - 1;
        } else low = mid + 1;
    }
    cout << ans;
}