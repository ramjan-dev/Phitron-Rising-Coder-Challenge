#include <iostream>
#include <string>

using namespace std;

void solve()
{
    string n_str;
    cin >> n_str;

    if (n_str.length() == 1)
    {
        if (n_str[0] == '1')
        {
            cout << "1" << endl;
            return;
        }
        if (n_str[0] == '2')
        {
            cout << "2" << endl;
            return;
        }
    }

    int last_two_digits = 0;
    int len = n_str.length();

    if (len >= 2)
    {
        last_two_digits = (n_str[len - 2] - '0') * 10 + (n_str[len - 1] - '0');
    }
    else
    {
        last_two_digits = n_str[0] - '0';
    }

    cout << (last_two_digits + 1) % 4 << endl;
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
