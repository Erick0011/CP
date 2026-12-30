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
        string s;
        cin >> s;

        if (s[0] == ')' || s[sz(s) - 1] == '(')
        {
            NO;
        }
        else
        {
            int o = 0;
            for (int i = 0; i < sz(s); i++)
            {
                if (s[i] == '(')
                    o++;
                if (s[i] == ')')
                    o--;

                if (s[i] == '?')
                {
                    if (o > 0)
                    {
                        s[i] = ')';
                        o--;
                    }
                    else
                    {
                        s[i] = '(';
                        o++;
                    }
                }
            }

            if (o == 0)
                YES;
            else
                NO;
        }
    }
}