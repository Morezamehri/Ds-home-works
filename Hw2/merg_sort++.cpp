#include <iostream>
#include <vector>
using namespace std;
int merg_sort_range(vector<int> &a, int L, int M, int R)
{
    if (a[M] <= a[M + 1]){
        return 0;}
    int i = L;
    int j = M + 1;
    while (i <= M && j <= R)
    {
        if (a[i] < a[j])
        {
            i++;
        }
        else
        {
            int temp = a[j];
            int k = j;
            while (k > i)
            {
                a[k] = a[k - 1];
                k--;
            }
            a[i] = temp;
            i++;
            M++;
            j++;
        }
    }
    return 0;
}
int merg_sort(vector<int> &a, int L, int R)
{
    if (L >= R)
    {
        return 0;
    }
    int mid = L + (R - L) / 2;
    merg_sort(a, L, mid);
    merg_sort(a, mid + 1, R);
    merg_sort_range(a, L, mid, R);
    return 0;
}
int main()
{
    vector<int> list;
    int x;

    while (cin >> x)
    {
        list.push_back(x);
    }
    merg_sort(list, 0, (int)list.size() - 1);
    int write = list[0];
    cout << list[0]<< ' ';
    for (int i = 1; i < (int)list.size(); i++)
    {
        if(list[i] != write){
            cout << list[i]<< ' ';
            write = list[i];
        }
    }
}