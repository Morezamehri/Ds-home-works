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

void maxheap_jabejay(vector<int> &a, int n, int i)
{
    int lrg = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[lrg])
    {
        lrg = l;
    }
    if (r < n && a[r] > a[lrg])
    {
        lrg = r;
    }
    if (lrg != i)
    {
        swap(a[i], a[lrg]);
        maxheap_jabejay(a, n, lrg);
    }
}

void call_jabejay_max(vector<int> &a)
{
    for (int i = a.size() / 2 - 1; i >= 0; i--)
        maxheap_jabejay(a, a.size(), i);
}

vector<int> maxHeapSort(vector<int> a)
{
    vector<int> res;
    call_jabejay_max(a);
    int n = a.size();
    while (n--)
    {
        res.push_back(a[0]);
        a[0] = a[n];
        maxheap_jabejay(a, n, 0);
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
    int pivot = a[n - 1];
    vector<int> left, right;

    for (int i = 0; i < int(a.size()) - 1; i++)
    {
        if (a[i] <= pivot)
            left.push_back(a[i]);
        else
            right.push_back(a[i]);
    }

    left = minHeapSort(left);
    right = maxHeapSort(right);

    for (int i = 0; i < int(left.size()); i++)
    {
        cout << left[i] << ", ";
    }

    cout << pivot;
    if (int(right.size()) >= 1)
    {
        cout << ", ";
    }
    for (int i = 0; i < int(right.size()); i++)
    {
        if (i)
            cout << ", ";
        cout << right[i];
    }
}
