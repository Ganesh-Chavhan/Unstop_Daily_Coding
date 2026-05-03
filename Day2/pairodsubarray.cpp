#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int calculate_pairs(int n, vector<int>& arr) {
    vector<long long> prefix(n + 1, 0);

    for (int i = 0; i < n; i++) {
        prefix[i + 1] = prefix[i] + arr[i];
    }

    long long result = 0;

    unordered_map<long long, vector<int>> mp;

    for (int r = 1; r <= n; r++) {
        for (int l = r; l >= 1; l--) {
            long long sum = prefix[r] - prefix[l - 1];

            if (mp.count(sum)) {
                for (int prev_end : mp[sum]) {
                    // Non-overlapping condition
                    if (prev_end < l) {
                        result++;
                    }
                }
            }
        }

        for (int l = r; l >= 1; l--) {
            long long sum = prefix[r] - prefix[l - 1];
            mp[sum].push_back(r);
        }
    }

    return result;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << calculate_pairs(n, arr) << endl;
    return 0;
}