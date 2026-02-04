#include <iostream>
#include <vector>
using namespace std;
int taghsim(vector<int> &a, int L, int R){
    if(L == R){
        return a[L];
    }
    int mid = L + (R - L) / 2;
    int right_max = taghsim(a, mid + 1, R);
    int left_max = taghsim(a, L, mid);
    if(left_max > right_max){
        return left_max;
    }
    else{
        return right_max;
    }
}

int main() {
    vector<int> list;
    int x;
    
    while (cin >> x) {
        list.push_back(x);
    }

    int maxx = taghsim(list, 0, (int)list.size() - 1);
    cout << maxx;
}