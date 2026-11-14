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

const int N = 1000006;
vector<bool> ehPrimo(N, true);
void crivo()
{
    ehPrimo[0] = ehPrimo[1] = false;
    for (ll i = 2; i * i < N; i++)
        if (ehPrimo[i])
            for (ll j = i * i; j < N; j += i)
                ehPrimo[j] = false;
}

int main()
{
    INVICTUS;
    int t;
    cin >> t;

    crivo();
    vll primo;
    for (int i = 0; i < N; i++)
    {
        if (ehPrimo[i])
            primo.pb(i);
    }

    while (t--)
    {
        int n;
        cin >> n;

        cout << "2 ";
        for (int i = 1; i < n; i++)
            cout << primo[i] * primo[i - 1] << " ";

        cout << "\n";
    }
}