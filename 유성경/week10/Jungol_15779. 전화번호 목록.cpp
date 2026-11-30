// 정올 15779. 전화번호 목록
#if 01
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

const int MAXN = 100005;
int trie[MAXN][10];
bool isEnd[MAXN];
int cnt;

void init()
{
    cnt = 1;
    memset(trie[0], 0, sizeof(trie[0]));
    isEnd[0] = false;
}

bool insert(const string& s)
{
    int curr = 0;
    bool newNode = false;

    for (char ch : s)
    {
        int idx = ch - '0';

        if (isEnd[curr]) 
        {
            return false;
        }

        if (trie[curr][idx] == 0)
        {
            trie[curr][idx] = cnt;
            memset(trie[cnt], 0, sizeof(trie[cnt]));
            isEnd[cnt] = false;
            cnt++;
            newNode = true;
        }

        curr = trie[curr][idx];
    }

    if (isEnd[curr])
    {
        return false;
    }

    if (!newNode) 
    {
        return false;
    }

    isEnd[curr] = true;
    return true;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        init();

        bool consistent = true;
        for (int i = 0; i < n; i++)
        {
            string phone;
            cin >> phone;

            if (consistent)
            {
                if (!insert(phone))
                {
                    consistent = false;
                }
            }
        }

        if (consistent) 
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