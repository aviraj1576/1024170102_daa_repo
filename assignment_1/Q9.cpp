#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<pair<int,int>> rects = {{3,5},{4,6},{2,8}};
    int side = 0;

    for (auto &r : rects)
        side = max(side, max(r.first, r.second));

    cout << side;
}