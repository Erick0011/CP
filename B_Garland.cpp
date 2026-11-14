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
    string A, B;
    cin >> A >> B;

    vector<int> fa(26, 0), fb(26, 0);
    for (char ch : A)
        fa[ch - 'a']++;
    for (char ch : B)
        fb[ch - 'a']++;

    int c = 0;
    for (int i = 0; i < 26; i++)
    {
        if (fb[i] > 0 && fa[i] == 0)
        {
            cout << -1;
            return 0;
        }
        c += min(fa[i], fb[i]);
    }
    cout << c;
}
