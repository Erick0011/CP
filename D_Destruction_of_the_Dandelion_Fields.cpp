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
        ll n, a = 0;
        cin >> n;
        vll par, imp;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x % 2 == 0)
            {
                par.pb(x);
                a++;
            }
            else
                imp.pb(x);
        }
        ll s = 0;

        if (a != n)
        {
            for (auto i : par)
                s += i;

            sort(rall(imp));
            ll sz = (sz(imp) % 2 == 0 ? sz(imp) / 2 : (sz(imp) + 1) / 2);

            for (int i = 0; i < sz; i++)
                s += imp[i];
        }

        cout << s << "\n";
    }
}