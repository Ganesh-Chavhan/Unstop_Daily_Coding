#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<unordered_map>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n;
    cin >> n;

    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cin >> k;

    unordered_map<string, int> freq;

    for (auto &s : arr) {
        freq[s]++;
    }

    int count = 0;
    for (auto &s : arr) {
        if (freq[s] == 1) {
            count++;
            if (count == k) {
                cout << s << endl;
                return 0;
            }
        }
    }

    cout << -1 << endl;

    return 0;
}