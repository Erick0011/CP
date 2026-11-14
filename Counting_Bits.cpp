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
    linhasDeCaos;
    int x;
    cin >> x;
    int cnt = 0;

    for (int i = 1; i <= x; i++)
    {
        int n = i;

        while (n > 0)
        {
            cnt++;
            n = n & (n - 1);
        }
    }
    cout << cnt;
    return 0;
}
0001 0010 0011 0100 0101 0110 0111 1000
