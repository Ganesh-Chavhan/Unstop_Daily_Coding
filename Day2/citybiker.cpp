#include <iostream>
#include <vector>
using namespace std;

int highestAltitude(int n, const vector<int>& arr) {
    int current = 0;
    int maxAltitude = 0;

    for (int i = 0; i < n; i++) {
        current += arr[i];
        maxAltitude = max(maxAltitude, current);
    }

    return maxAltitude;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int result = highestAltitude(n, arr);
    cout << result << endl;

    return 0;
}