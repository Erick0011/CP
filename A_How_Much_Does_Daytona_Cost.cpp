#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        bool ans = false;
        for (int i = 0; i < a; i++)
        {
            int num;
            cin >> num;
            if (num == b)
            {
                ans = true;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
}
