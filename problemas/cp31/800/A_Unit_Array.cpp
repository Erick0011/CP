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

int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int ps = 0, ng = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x == 1)
                ps++;
            else
                ng++;
        }
        // cout << ps << ' ' << ng << "\n";

        if (n % 2)
        {
            if (n == 3)
                cout << ng << "\n";
            else
                cout << ng % 2 << "\n";
        }
        else
        {
            if (n > 2)
                cout << (ps > ng ? (n / 2) - ng : (n / 2) - ps) << "\n";
            else
                cout << abs(ps - ng) << "\n";
        }
    }
}