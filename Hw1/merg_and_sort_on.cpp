#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int len_first, len_second;
    cin >> len_first;
    cin >> len_second;

    vector<int> first_list(len_first + len_second);
    vector<int> second_list(len_second);

    for (int i = 0; i < len_first + len_second; ++i)
    {
        cin >> first_list[i];
    }

    for (int i = 0; i < len_second; ++i)
    {
        cin >> second_list[i];
    }
    int k = len_first + len_second - 1;
    int i = len_first - 1;
    int j = len_second - 1;

    while (j >= 0)
    {
        if (i >= 0 && first_list[i] > second_list[j])
        {
            first_list[k--] = first_list[i--];
        }
        else
        {
            first_list[k--] = second_list[j--];
        }
    }

    for (int k = 0; k < len_first + len_second; ++k)
    {
        cout << first_list[k];
        if (k != len_first + len_second - 1)
        {
            cout << " ";
        }
    }

    return 0;
}
