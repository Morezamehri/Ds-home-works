#include <iostream>
#include <vector>
using namespace std;

static long long merge_range(vector<int> &a, vector<int> &tmp, int L, int M, int R)
{
    int i = L, j = M + 1, k = L;
    long long inv = 0;
    while (i <= M && j <= R)
    {
        if (a[i] <= a[j])
        {
            tmp[k++] = a[i++];
        }
        else
        {
            tmp[k++] = a[j++];
            inv += M - i + 1;
        }
    }
    while (i <= M)
    {
        tmp[k++] = a[i++];
    }
    while (j <= R)
    {
        tmp[k++] = a[j++];
    }
    for (int t = L; t <= R; ++t)
    {
        a[t] = tmp[t];
    }
    return inv;

}
static long long merge_sort_rec(vector<int> &a, vector<int> &tmp, int L, int R)
{
    if (L >= R)
    {
        return 0 ;
    }
    int M = L + (R - L) / 2;
    long long inv = 0;
    inv += merge_sort_rec(a, tmp, L, M);
    inv += merge_sort_rec(a, tmp, M + 1, R);
    inv += merge_range(a, tmp, L, M, R);
    return inv;
}

long long merge_sort(vector<int> &a)
{
    if (a.empty())
        return 0;
    vector<int> tmp(a.size());
    return merge_sort_rec(a, tmp, 0, (int)a.size() - 1);
}

int main()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    long long inversions = merge_sort(a);

    cout << inversions;

}