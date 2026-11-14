#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define INVICTUS ios_base::sync_with_stdio(false), cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define F first
#define S second
#define pb push_back
#define NO cout << "NO\n"
#define YES cout << "YES\n"

const ll MOD = 1000000007LL;
const ll INF = 4e18;
const int INF_INT = 1e9;
const double EPS = 1e-9;

int main()
{
    INVICTUS;
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vi v(n);
        set<int> dif;

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            dif.insert(v[i]);
        }

        if (sz(dif) == n)
        {
            cout << n << "\n";
            sort(all(v));
            for (auto i : v)
                cout << i << " ";
        }
        else
        {
            sort(rall(v));
            deque<int> dq;

            for (int i = 0; i < n; i++)
            {
                if (i % 2 == 0)
                    dq.push_back(v[i]);
                else
                    dq.push_front(v[i]);
            }
            vll X;
            for (int x : dq)
                X.pb(x);

            int c = 1;
            for (int i = 1; i < n; i++)
            {
                if (X[i - 1] < X[i] && i < n / 2)
                {
                    c++;
                }
                if (X[i - 1] > X[i] && i > n / 2)
                {
                    c++;
                }
            }
            cout << c + 1 << "\n";
            for (int x : dq)
                cout << x << " ";
        }

        cout << "\n";
    }
}