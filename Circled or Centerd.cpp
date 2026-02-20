#include <bits/stdc++.h>
using namespace std;


bool collinear(long long x1, long long y1, long long x2, long long y2, long long x3, long long y3) {
    
    return (x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2)) == 0;
}


bool canBeCenter(long long cx, long long cy, long long x1, long long y1, long long x2, long long y2) {
    long long d1 = (cx - x1)*(cx - x1) + (cy - y1)*(cy - y1);
    long long d2 = (cx - x2)*(cx - x2) + (cy - y2)*(cy - y2);
    return d1 == d2;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int T;
    cin >> T;
    while(T--) {
        long long x1, y1, x2, y2, x3, y3;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

        if(!collinear(x1,y1,x2,y2,x3,y3)) {
            cout << "YES\n";
        } else if(canBeCenter(x1,y1,x2,y2,x3,y3) || canBeCenter(x2,y2,x1,y1,x3,y3) || canBeCenter(x3,y3,x1,y1,x2,y2)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}