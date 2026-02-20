#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x0,y0,x1,y1,x2,y2,x3,y3,x4,y4,x6,y6;
    cin >> x0 >> y0;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;
    cin >> x4 >> y4;
    cin >> x6 >> y6;


    long long lcm = 1;
    vector<long long> den = {y0,y1,y2,y3,y4,y6};
    for(long long d : den) {
        lcm = lcm / __gcd(lcm, d) * d;
    }

    auto scale = [&](long long x, long long y){
        return x * (lcm / y);
    };

    long long p0 = scale(x0,y0);
    long long p1 = scale(x1,y1);
    long long p2 = scale(x2,y2);
    long long p3 = scale(x3,y3);
    long long p4 = scale(x4,y4);
    long long p6 = scale(x6,y6);

    long long normal_num = 0;
    normal_num += 0 * p0;
    normal_num += 0 * p1;
    normal_num += 2 * p2;
    normal_num += 2 * p3;
    normal_num += 4 * p4;
    normal_num += 6 * p6;

    
    long long last_num = 0;
    last_num += 0 * p0;
    last_num += 0 * p1;
    last_num += 1 * p2;
    last_num += 2 * p3;
    last_num += 4 * p4;
    last_num += 6 * p6;


    long long total_num = 11 * normal_num + last_num;
    long long total_den = lcm;

    long long g = gcd(total_num, total_den);
    cout << total_num / g << " " << total_den / g << "\n";

    return 0;
}