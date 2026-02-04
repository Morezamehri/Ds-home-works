#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{

    string s;
    cin >> s;
    int a = 0;
    int esh = 0;
    for (int i = 0; i < int(s.size()); i++)
    {
        if (s[i] == '(')
        {
            a++;
        }
        else
        {
            a--;
        }

        if (a < 0)
        {
            esh++;
            a = 1;
        }
    }
    esh += a / 2;
    cout << esh;
    return 0;
}