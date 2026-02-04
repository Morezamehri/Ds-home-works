#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
using namespace std;

void insertionSort(vector<double> &a)
{
    for (int i = 1; i < int(a.size()); i++)
    {
        double key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int main()
{
    string s;
    getline(cin, s);

    vector<double> lis;
    string temp = "";

    for (int i = 0; i < int(s.size()); i++)
    {
        if (s[i] == ',')
        {
            lis.push_back(stod(temp));
            temp = "";
            i++;
        }
        else
        {
            temp += s[i];
        }
    }
    lis.push_back(stod(temp));

    int n = lis.size();
    int k = max(1, (int)sqrt(n));

    vector<vector<double>> buckets(k);

    for (double x : lis)
    {
        int idx = min(k - 1, (int)(x * k));
        buckets[idx].push_back(x);
    }

    for (int i = 0; i < k; i++)
    {
        if (int(buckets[i].size()) > k)
            sort(buckets[i].begin(), buckets[i].end());
        else
            insertionSort(buckets[i]);
    }

    vector<double> result;
    for (int i = 0; i < int(buckets.size()); i++)
    {
        for (int j = 0; j < int(buckets[i].size()); j++)
        {
            result.push_back(buckets[i][j]);
        }
    }

    for (int i = 0; i < int(result.size()); i++)
    {
        if (i)
            cout << ", ";
        cout << result[i];
    }
}
