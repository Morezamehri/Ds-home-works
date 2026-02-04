#include <iostream>
#include <vector>
using namespace std;

struct Segment
{
    long long L, R;
};

int main()
{

    long long n;
    int c;
    cin >> n >> c;

    vector<long long> dastorat(c);
    for (int i = 0; i < c; ++i)
    {
        cin >> dastorat[i];
    }

    vector<Segment> segs;
    segs.push_back({1, n});
    for (int k = 0; k < c; ++k)
    {
        long long x = dastorat[k];

        if (x == 0)
        {
            if (segs.empty())
            {
                continue;
            }

            long long left = segs[0].L;
            long long right = segs[0].R;

            long long ans = left;
            cout << ans << "\n";

            if (left == right)
            {
                segs.erase(segs.begin());
            }
            else
            {
                segs[0].L = left + 1;
            }

            segs.push_back({ans, ans});
        }
        else
        {
            int idx = -1;
            for (int i = 0; i < int(segs.size()); ++i)
            {
                if (segs[i].L <= x && x <= segs[i].R)
                {
                    idx = i;
                    break;
                }
            }

            if (idx == -1)
            {

                continue;
            }

            Segment cur = segs[idx];
            long long left = cur.L;
            long long right = cur.R;

            segs.erase(segs.begin() + idx);

            if (left < x)
            {
                segs.insert(segs.begin() + idx, {left, x - 1});
                idx++;
            }
            if (x < right)
            {
                segs.insert(segs.begin() + idx, {x + 1, right});
            }

            segs.insert(segs.begin(), {x, x});
        }
    }

    return 0;
}
