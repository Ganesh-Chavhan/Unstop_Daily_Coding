#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

bool canPrint(string &s) {
    int n = s.size();

    for (int i = 0; i < n; ) {
        if (s[i] == 'W') {
            i++;
            continue;
        }

        int j = i;
        bool hasR = false, hasB = false;

        while (j < n && s[j] != 'W') {
            if (s[j] == 'R') hasR = true;
            if (s[j] == 'B') hasB = true;
            j++;
        }

        int len = j - i;

        if (len == 1) return false;
        if (!hasR || !hasB) return false;

        i = j;
    }

    return true;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        string s;
        cin >> s;

        cout << (canPrint(s) ? "YES\n" : "NO\n");
    }

    return 0;
}