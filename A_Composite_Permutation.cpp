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
        int n;
        cin >> n;
        vi res;
        for (int i = n; i > 0; i--)
        {
            res.pb(i);
        }
        if (n < 4)
        {
            cout << -1 << "\n";
            continue;
        }
        if (n % 2 == 0)
        {
            for (auto r : res)
                cout << r << " ";
        }
        else
        {
            int temp = res[0];
            res[0] = res[1];
            res[1] = temp;

            temp = res[n - 1];
            res[n - 1] = res[n - 2];
            res[n - 2] = temp;

            for (auto r : res)
                cout << r << " ";
        }
        cout << '\n';
    }
}