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
        vi nums(n);
        map<int, int> m;

        for (int i = 0; i < n; i++)
        {
            cin >> nums[i];
            m[nums[i]]++;
        }
        if (sz(m) > 2)
        {
            cout << "NO\n";
        }
        else
        {
            int x = m.begin()->S;
            int y = m.rbegin()->S;
            if (abs(y - x) <= 1)
            {
                cout << "YES\n";
            }
            else
                cout << "NO\n";
        }
    }
}
