#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Route
{
    int u, v, id;
};

struct Element
{
    int val, id;
};

bool compareElements(const Element &a, const Element &b)
{
    return a.val < b.val;
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    long long X;
    if (!(cin >> N >> X))
        return 0;

    vector<Route> routes(N);
    vector<Element> V_list;
    long long max_chocolates = 0;

    for (int i = 0; i < N; ++i)
    {
        cin >> routes[i].u >> routes[i].v;
        routes[i].id = i;

        if ((long long)routes[i].u + routes[i].v <= X)
        {
            max_chocolates = max(max_chocolates, (long long)max(routes[i].u, routes[i].v));
        }
        V_list.push_back({routes[i].v, i});
    }

    sort(V_list.begin(), V_list.end(), compareElements);

    vector<pair<Element, Element>> pref_max(N);
    Element empty = {-1, -1};
    pref_max[0] = {V_list[0], empty};

    for (int i = 1; i < N; i++)
    {
        Element best = pref_max[i - 1].first;
        Element second = pref_max[i - 1].second;
        Element current = V_list[i];

        if (current.val > best.val)
        {
            second = best;
            best = current;
        }
        else if (current.val > second.val)
        {
            second = current;
        }
        pref_max[i] = {best, second};
    }

    for (int i = 0; i < N; i++)
    {
        int current_u = routes[i].u;
        long long remaining = X - current_u;

        if (remaining < 0)
            continue;

        int low = 0, high = N - 1, idx = -1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (V_list[mid].val <= remaining)
            {
                idx = mid;
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }

        if (idx != -1)
        {

            if (pref_max[idx].first.id != routes[i].id)
            {
                max_chocolates = max(max_chocolates, (long long)current_u + pref_max[idx].first.val);
            }
            else if (pref_max[idx].second.val != -1)
            {
                max_chocolates = max(max_chocolates, (long long)current_u + pref_max[idx].second.val);
            }
        }
    }

    cout << max_chocolates << endl;

    return 0;
}
