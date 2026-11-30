// CodeForce 455_B. A Lot of Games
#if 01
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

const int MAXN = 100005;
int trie[MAXN][26];
bool canWin[MAXN];
bool canLose[MAXN];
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
}

void DFS(int u)
{
    bool isLeaf = true;
    canWin[u] = false;
    canLose[u] = false;

    for (int i = 0; i < 26; i++)
    {
        int v = trie[u][i];

        if (v != 0)
        {
            isLeaf = false;
            DFS(v);

            if (!canWin[v]) 
            {
                canWin[u] = true;
            }

            if (!canLose[v]) 
            {
                canLose[u] = true;
            }
        }
    }

    if (isLeaf)
    {
        canWin[u] = false;
        canLose[u] = true;
    }
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    long long k;
    cin >> n >> k;

    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        insert(s);
    }

    DFS(0);

    if (!canWin[0])
    {
        cout << "Second\n";
    }
    else if (canLose[0])
    {
        cout << "First\n";
    }
    else
    {
        if (k % 2 == 1) 
        {
            cout << "First\n";
        }

        else 
        {
            cout << "Second\n";
        }
    }

    return 0;
}
#endif