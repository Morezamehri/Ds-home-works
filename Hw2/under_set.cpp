#include <iostream>
#include <vector>
#include <sstream>
using namespace std;
bool found_subset_sum(vector<long long> &a, long long L, long long current, long long k)
{
    if (L == (int)a.size())
        return current == k;
    if (found_subset_sum(a, L + 1, current, k))
        return true;
    if (found_subset_sum(a, L + 1, current + a[L], k))
        return true;
    return false;
}
int main()
{
    string line;
    getline(cin, line);
    
    istringstream in(line);
    vector<long long> list;
    long long x;
    while (in >> x)
        list.push_back(x);

    long long k;
    cin >> k;

    if (found_subset_sum(list, 0, 0, k))
        cout << "True";
    else
        cout << "False";
}