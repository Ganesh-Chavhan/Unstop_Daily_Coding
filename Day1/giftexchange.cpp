#include <iostream>
#include <vector>
using namespace std;

void find_youngest_member(int n, int m, std::vector<std::pair<int, int>> &gifts) {
    // Write your logic here.
    vector<int> inDegree(n + 1, 0);
    vector<int> outDegree(n + 1, 0);

    for (auto &g : gifts) {
        int giver = g.first;
        int receiver = g.second;
        outDegree[giver]++;
        inDegree[receiver]++;
    }

    for (int i = 1; i <= n; i++) {
        if (inDegree[i] == n - 1 && outDegree[i] == 0) {
            cout << i << endl;
            return;
        }
    }
    cout << -1 << endl;
}

int main() {
    int n, m;
    std::cin >> n >> m;
    std::vector<std::pair<int, int>> gifts(m);
    for (int i = 0; i < m; ++i) {
        std::cin >> gifts[i].first >> gifts[i].second;
    }
    find_youngest_member(n, m, gifts);
    return 0;
}
