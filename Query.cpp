#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    unordered_map<int, int> freq;
    freq.reserve(1 << 18);
    freq.max_load_factor(0.25);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        freq[a[i]]++;
    }

    int originalMex = 0;
    while (freq.count(originalMex) && freq[originalMex] > 0)
    {
        originalMex++;
    }

    int q;
    cin >> q;

    while (q--)
    {
        int x;
        cin >> x;

        if (!freq.count(x) || freq[x] == 0)
        {
            cout << -1 << "\n";
            continue;
        }

        int mex;

        if (x > originalMex)
        {

            mex = originalMex;
        }
        else if (x < originalMex)
        {

            if (freq[x] - 1 == 0)
            {

                mex = x;
            }
            else
            {
                mex = originalMex;
            }
        }
        else
        {

            mex = originalMex;
        }

        cout << mex << "\n";
    }

    return 0;
}