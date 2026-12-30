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
    ll n, s;
    cin >> n >> s;
    vll pref(n + 1, 0);

    vll a(n);
    for (auto &x : a)
        cin >> x;

    map<ll, ll> cnt;
    cnt[0] = 1;
    ll ans = 0;
    for (int i = 1; i <= n; i++)
    {
        pref[i] = a[i - 1] + pref[i - 1];
        ans += cnt[pref[i] - s];
        cnt[pref[i]]++;
    }
    cout << ans;
    // pref[i] - pref[j] = s
    // pref[i] - s = pref[j];
}