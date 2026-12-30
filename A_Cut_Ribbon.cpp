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
    int n, a, b, c;
    vi v(n);
    cin >> n >> v[0] >> v[1] >> v[2];
    int bst = 0;
    sort(all(v));
    while (next_permutation(all(v)))
    {
        int x = n, c = 0;
        x -= v[0];
        if (x >= 0)
            c++;

        x -= v[1];
        if (x >= 0)
            c++;

        x -= v[2];
        if (x >= 0)
            c++;

        bst = max(bst, c);
    }
    cout << bst;
}