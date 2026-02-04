#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    bool Ashari = false;
    for (char c : s)
        if (c == '.')
            Ashari = true;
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

    vector<int> b(n);
    for (int i = 0; i < n; i++)
        b[i] = (int)(lis[i] * 10);

    int min = b[0], max = b[0];
    for (int i = 1; i < n; i++)
    {
        if (b[i] < min)
        {
            min = b[i];
        }
        if (b[i] > max)
        {
            max = b[i];
        }
    }

    int offset = -min;
    int size = max - min + 1;

    vector<int> shomaresh(size, 0);

    for (int i = 0; i < n; i++)
        shomaresh[b[i] + offset]++;

    vector<double> j;
    for (int i = 0; i < size; i++)
    {
        while (shomaresh[i]--)
        {
            if (Ashari)
            {
                j.push_back((i - offset) / 10.0);
            }
            else
            {
                j.push_back((i - offset) / 10);
            }
        }
    }

    for (int i = 0; i < int(j.size()); i++)
    {
        if (i)
        {
            cout << ", ";
        }
        if (Ashari) {
        cout << fixed << setprecision(1) << j[i];
    } else {
        cout << (int)j[i];
    }
    }
}
