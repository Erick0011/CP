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
vector<string> a;
bool permuteAll(int x)
{
    for (int i = 0; i < x; i++)
        if (next_permutation(all(a[i])))
            return true;
    return false;
}

int main()
{
    int t, n;
    cin >> t >> n;
    string x;

    for (int i = 0; i < t; i++)
    {
        cin >> x;
        sort(all(x));
        a.pb(x);
    }

    int ans = INF_INT;
    do
    {
        int mn = 1e9, mx = -1e9;
        for (int i = 0; i < t; i++)
        {
            int v = stoi(a[i]);
            mx = max(mx, v);
            mn = min(mn, v);
        }
        ans = min(ans, mx - mn);

    } while (permuteAll(t));

    cout << ans;
}
