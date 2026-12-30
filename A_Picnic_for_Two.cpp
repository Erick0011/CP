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
        int l, a, b;
        cin >> l >> a >> b;
        vi A(l, 0), B(l, 0);
        A[0]++;
        B[0]++;

        for (int i = 1; true; i++)
        {
            if (A[(a * i) % l] == 1)
                break;
            A[(a * i) % l]++;
        }

        for (int i = 1; true; i++)
        {
            if (B[(b * i) % l] == 1)
                break;
            B[(b * i) % l]++;
        }
        int res = 0;
        for (int i = 0; i < l; i++)
            res += (A[i] + B[i] == 2 ? 1 : 0);

        cout << res << "\n";
    }
}