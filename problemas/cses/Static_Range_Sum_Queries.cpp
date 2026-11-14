#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define linhasDeCaos ios_base::sync_with_stdio(false), cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define F first
#define S second
#define pb push_back

const ll MOD = 1000000007LL;
const ll INF = 4e18;
const int INF_INT = 1e9;
const double EPS = 1e-9;

int main()
{
    linhasDeCaos;
    ll n, q;
    cin >> n >> q;
    vll pref(n + 1, 0);

    ll x;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    int r, l;
    while (q--)
    {
        cin >> l >> r;
        if (l > 0)
            cout << (pref[r] - pref[l - 1]) << "\n";
        else
            cout << pref[r] << "\n";
    }
}
