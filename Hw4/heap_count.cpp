#include <iostream>
#include <vector>
using namespace std;

void minheap_jabejay(vector<int> &a, int n, int i)
{
    int s = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] < a[s])
    {
        s = l;
    }
    if (r < n && a[r] < a[s])
    {
        s = r;
    }
    if (s != i)
    {
        swap(a[i], a[s]);
        minheap_jabejay(a, n, s);
    }
}

void call_jabejay_min(vector<int> &a)
{
    for (int i = a.size() / 2 - 1; i >= 0; i--)
        minheap_jabejay(a, a.size(), i);
}

vector<int> minHeapSort(vector<int> a)
{
    vector<int> res;
    call_jabejay_min(a);
    int n = a.size();
    while (n--)
    {
        res.push_back(a[0]);
        a[0] = a[n];
        minheap_jabejay(a, n, 0);
    }
    return res;
}

int main()
{
    string s;
    getline(cin, s);

    vector<int> a;
    string temp = "";

    for (int i = 0; i < int(s.size()); i++)
    {
        if (s[i] == ',')
        {
            a.push_back(stoi(temp));
            temp = "";
            i++;
        }
        else
        {
            temp += s[i];
        }
    }
    a.push_back(stoi(temp));

    int n = a.size();

    vector<int> sort = minHeapSort(a);

    for (int i = 0; i < n; i++)
    {
        cout << sort[i];
        if (i != n - 1)
        {
            cout << ", ";
        }
    }
    cout << endl;

    int size = sort[n - 1] - sort[0] + 1;
    int min = sort[0];

    vector<int> shomaresh(size, 0);

    for (int i = 0; i < n; i++)
    {
        shomaresh[sort[i] - min]++;
    }
    for (int i = 0; i < int(shomaresh.size()); i++)
    {
        if (shomaresh[i] != 0)
        {
            cout << i + min << ":" << shomaresh[i];
            if (i != int(shomaresh.size()) - 1)
            {
                cout << ", ";
            }
        }
    }
}
