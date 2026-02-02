#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4};
    int n = a.size(), sum = 0;

    while (!a.empty()) {
        vector<int> temp = a;
        sort(temp.begin(), temp.end());
        int median = temp[(temp.size() - 1) / 2];
        sum += median;

        auto it = find(a.begin(), a.end(), median);
        a.erase(it);
    }
    cout << sum;
}