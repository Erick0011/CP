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

const int MAX_N = 100005;
const int LOG = 17;
ll a[MAX_N];
ll m[MAX_N][LOG];

ll binpow(ll e, ll m = MOD)
{
    ll b = 2;
    long long r = 1;
    b %= m;
    while (e > 0)
    {
        if (e & 1)
            r = r * b % m;
        b = b * b % m;
        e >>= 1;
    }
    return r;
}

int main()
{
    linhasDeCaos;
    ll e;
    cin >> e;
    cout << binpow(e);
}
