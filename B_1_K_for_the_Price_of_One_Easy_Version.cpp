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
        ll n, p, k;
        cin >> n >> p >> k;

        vll dp(n + 1, 0), v(n, 0);

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        int ans = 0;
        sort(all(v));
        for (int i = 1; i <= n; i++)
        {
            dp[i] = dp[i - 1] + v[i - 1];
            if (i > 1)
                dp[i] = min(dp[i], dp[i - 2] + v[i - 1]);
            if (dp[i] <= p)
                ans = i;
        }

        cout << ans << "\n";
    }
}