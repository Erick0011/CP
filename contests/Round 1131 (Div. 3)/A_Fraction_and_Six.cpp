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

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        string p, q;
        cin >> n >> m >> p >> q;

        vi d(26, 0);

        for (auto c : p)
            d[c - 'a']++;

        for (auto c : q)
            d[c - 'a']--;

        vi target(26, 0);
        target['s' - 'a'] = 1;
        target['i' - 'a'] = 1;
        target['x' - 'a'] = 1;

        bool ok = true;
        for (int i = 0; i < 26; i++)
            if (d[i] != target[i])
                ok = false;

        cout << (ok ? "YES" : "NO") << "\n";
    }
}
