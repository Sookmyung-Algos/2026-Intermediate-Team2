// CodeForce 706_D. Vasiliy's Multiset
#if 01
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

const int MAXN = 6500005;
int trie[MAXN][2];
int cnt[MAXN];
int nodeCnt = 1;

void insert(int x)
{
    int curr = 0;

    for (int i = 30; i >= 0; i--)
    {
        int bit = (x >> i) & 1;

        if (trie[curr][bit] == 0)
        {
            trie[curr][bit] = nodeCnt++;
        }

        curr = trie[curr][bit];
        cnt[curr]++;
    }
}

void remove(int x)
{
    int curr = 0;

    for (int i = 30; i >= 0; i--)
    {
        int bit = (x >> i) & 1;
        curr = trie[curr][bit];
        cnt[curr]--;
    }
}

int query(int x)
{
    int curr = 0;
    int ans = 0;

    for (int i = 30; i >= 0; i--)
    {
        int bit = (x >> i) & 1;
        int want = 1 - bit;

        if (trie[curr][want] != 0 && cnt[trie[curr][want]] > 0)
        {
            ans |= (1 << i);
            curr = trie[curr][want];
        }
        else
        {
            curr = trie[curr][bit];
        }
    }

    return ans;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int q;
    cin >> q;

    insert(0);

    for (int i = 0; i < q; i++)
    {
        char type;
        int x;
        cin >> type >> x;

        if (type == '+')
        {
            insert(x);
        }
        else if (type == '-')
        {
            remove(x);
        }
        else if (type == '?')
        {
            cout << query(x) << "\n";
        }
    }

    return 0;
}
#endif