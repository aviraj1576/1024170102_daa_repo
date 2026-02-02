#include <iostream>
#include <vector>
#include <cfloat>
#include <cmath>
#include <algorithm>
using namespace std;

struct Point {
    int x, y;
};

double dist(Point a, Point b) {
    return sqrt((a.x-b.x)*(a.x-b.x) + (a.y-b.y)*(a.y-b.y));
}

double brute(vector<Point>& p, int l, int r) {
    double d = DBL_MAX;
    for (int i=l;i<=r;i++)
        for (int j=i+1;j<=r;j++)
            d = min(d, dist(p[i],p[j]));
    return d;
}

double stripClosest(vector<Point>& strip, double d) {
    double minD = d;
    sort(strip.begin(), strip.end(), [](Point a, Point b){return a.y<b.y;});
    for (int i=0;i<strip.size();i++)
        for (int j=i+1;j<strip.size() && (strip[j].y-strip[i].y)<minD;j++)
            minD = min(minD, dist(strip[i],strip[j]));
    return minD;
}

double closestUtil(vector<Point>& p, int l, int r) {
    if (r-l<=3) return brute(p,l,r);

    int m = (l+r)/2;
    double dl = closestUtil(p,l,m);
    double dr = closestUtil(p,m+1,r);
    double d = min(dl,dr);

    vector<Point> strip;
    for (int i=l;i<=r;i++)
        if (abs(p[i].x - p[m].x) < d)
            strip.push_back(p[i]);

    return min(d, stripClosest(strip,d));
}

int main() {
    vector<Point> p = {{2,3},{12,30},{40,50},{5,1},{12,10},{3,4}};
    sort(p.begin(), p.end(), [](Point a, Point b){return a.x<b.x;});
    cout << closestUtil(p,0,p.size()-1);
}