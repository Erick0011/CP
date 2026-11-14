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

ll mulmod(ll a, ll b, ll m) { return (__int128)a * b % m; }

ll pwm(ll b, ll e, ll m)
{
    ll r = 1;
    b %= m;
    while (e)
    {
        if (e & 1)
            r = mulmod(r, b, m);
        b =
            mulmod(b, b, m);
        e >>= 1;
    }
    return r;
}

bool isPrime(ll n)
{
    if (n < 2)
        return false;
    for (ll p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37})
        if (n % p == 0)
            return n == p;
    ll d = n - 1;
    int s = 0;
    while (!(d & 1))
        d >>= 1, s++;
    for (ll a : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37})
    {
        ll x = pwm(a, d, n);
        if (x == 1 || x == n - 1)
            continue;
        bool comp = true;
        for (int i = 1; i < s; i++)
        {
            x = mulmod(x, x, n);
            if (x == n - 1)
            {
                comp = false;
                break;
            }
        }
        if (comp)
            return false;
    }
    return true;
}
int main()
{
    linhasDeCaos;

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        n++;

        while (isPrime(n) == false)
            n++;
        cout << n << "\n";
    }
}