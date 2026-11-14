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
#define NO cout << "NO\n"
#define YES cout << "YES\n"

const ll MOD = 1000000007LL;
const ll INF = 4e18;
const int INF_INT = 1e9;
const double EPS = 1e-9;

int main()
{
    linhasDeCaos;
    int n;
    cin >> n;
    vll v(n), subor(1 << n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (int mask = 0; mask < (1 << n); mask++)
    {
        ll a = 0;
        for (int i = 0; i < n; i++)
        {

            if (mask & (1 << i))
            {
                a |= v[i];
            }
        }
        subor[mask] = a;
    }
    ll res = 0;

    for (auto i : subor)
        res += i;

    cout << res;
}