#include <iostream>
#include <vector>
using namespace std;

long long varoon(long long a, long long b, long long &x, long long &y)
{
    if (b == 0)
    {
        x = 1;
        y = 0;
        return a;
    }
    long long x1, y1;
    long long g = varoon(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

int l, r;
unsigned int mod;
vector<unsigned int> cnt;
unsigned int var33;
unsigned long long answer = 0;

void prefix(int pos, unsigned int h)
{
    if (pos == l)
    {
        cnt[h]++;
        return;
    }

    for (unsigned int c = 1; c <= 26; c++)
    {
        unsigned int h2 = ((h * 33u) ^ c) & (mod - 1);
        prefix(pos + 1, h2);
    }
}

void sufix(int pos, unsigned int cur)
{
    if (pos == r)
    {
        answer += cnt[cur];
        return;
    }

    for (unsigned int c = 1; c <= 26; c++)
    {
        unsigned int prev =
            (unsigned int)((((unsigned long long)(cur ^ c)) * var33) & (mod - 1));

        sufix(pos + 1, prev);
    }
}

int main()
{
    long long N;
    unsigned long long X;
    int M;

    cin >> N >> X >> M;

    mod = 1;
    for (int i = 0; i < M; i++)
        mod *= 2;

    l = N / 2;
    r = N - l;

    cnt.assign(mod, 0);

    prefix(0, 0u);

    long long x, y;
    varoon(33, (long long)mod, x, y);
    x = (mod + x) % mod;
    var33 = (unsigned int)x;

    answer = 0;
    sufix(0, (unsigned int)X);

    cout << answer << endl;
    return 0;
}
