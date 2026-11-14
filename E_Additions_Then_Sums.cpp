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
    int n, q, t;
    cin >> n >> q >> t;

    vll v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    vll X(n + 1, 0);
    vll sum(n + 1, 0);
    while (q--)
    {
        ll l, r, x;
        cin >> l >> r >> x;
        l--;
        X[l] += x;
        X[r] += -x;
    }
    ll op = 0;
    for (int i = 0; i < n; i++)
    {
        op += X[i];
        v[i] += op;
        sum[i + 1] = v[i] + sum[i];
    }

    while (t--)
    {
        ll l, r;
        cin >> l >> r;
        l--;

        cout << sum[r] - sum[l] << "\n";
    }
}