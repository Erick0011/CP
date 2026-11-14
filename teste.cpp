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
const int MAX_N = 100005;
const int INF_INT = 1e9;
const double EPS = 1e-9;

const int LOG = 17;
int a[MAX_N];
int m[MAX_N][LOG];
int query(int L, int R)
{
    int length = R - L + 1;
    int k = 31 - __builtin_clz(length);
    return min(m[L][k], m[R - (2 << k)][k]);
}

int main()
{
    int diaN, mesN, anoN;
    int diaA, mesA, anoA;

    // cout << "Data de nascimento (DD MM AAAA): ";
    cin >> diaN >> mesN >> anoN;

    // cout << "Data atual (DD MM AAAA): ";
    cin >> diaA >> mesA >> anoA;

    int idade = anoA - anoN;

    if (mesA < mesN || (mesA == mesN && diaA < diaN))
    {
        idade--;
    }

    cout << "Idade: " << idade << " anos" << endl;

    return 0;
}
