// CodeForce 514_C. Watto and Mechanism
#if 01
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

const int MAXN = 600005;
int trie[MAXN][3];
bool isEnd[MAXN];
int nodeCnt = 1;

void insert(const string& s)
{
    int curr = 0;

    for (char ch : s)
    {
        int idx = ch - 'a';

        if (trie[curr][idx] == 0)
        {
            trie[curr][idx] = nodeCnt++;
        }

        curr = trie[curr][idx];
    }

    isEnd[curr] = true;
}

bool DFS(int u, int pos, int diff, const string& s)
{
    if (diff > 1)
    {
        return false;
    }

    if (pos == (int)s.length())
    {
        return (diff == 1 && isEnd[u]);
    }

    int target = s[pos] - 'a';

    for (int i = 0; i < 3; i++)
    {
        int v = trie[u][i];

        if (v != 0)
        {
            if (DFS(v, pos + 1, diff + (i != target ? 1 : 0), s))
            {
                return true;
            }
        }
    }

    return false;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        insert(s);
    }

    for (int i = 0; i < m; i++)
    {
        string q;
        cin >> q;

        if (DFS(0, 0, 0, q))
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}
#endif