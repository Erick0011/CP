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

const int MAX_N = 200005;
const int LOG = 32 - __builtin_clz(MAX_N);
int m[MAX_N][LOG];

int main()
{
    linhasDeCaos;
    int n, q;
    cin >> n >> q;

    for (int i = 0; i < n; i++)
        cin >> m[i][0];

    for (int j = 1; j < LOG; j++)
        for (int i = 0; i + (1 << j) - 1 < n; i++)
            m[i][j] = min(m[i][j - 1], m[i + (1 << (j - 1))][j - 1]);

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        l--;
        r--;
        int k = 31 - __builtin_clz(r - l + 1);
        cout << min(m[l][k], m[r - (1 << k) + 1][k]) << "\n";
    }
}
