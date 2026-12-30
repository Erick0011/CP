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
        ll n, q;
        cin >> n >> q;

        string s;
        cin >> s;

        vector<vll> f(26, vll(n + 1, 0));
        for (int i = 1; i <= n; i++)
            for (int c = 0; c < 26; c++)
                f[c][i] = f[c][i - 1] + (s[i - 1] - 'a' == c);

        while (q--)
        {
            ll l, r;
            char c;
            cin >> l >> r >> c;

            cout << f[c - 'a'][r] - f[c - 'a'][l - 1] << '\n';
        }
    }
}