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
    int n, k;
    cin >> n >> k;
    vi p;
    for (int i = 1; i < n + 1; i++)
        p.pb(i);

    int pos = 0;
    for (int i = 0; i < k; i++)
    {
        int x;
        cin >> x;

        int indx = (pos + x) % sz(p);

        cout << p[indx] << " ";
        p.erase(p.begin() + indx);

        pos = indx % sz(p);
    }
}