#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int good_sum(int N, vector<int> &A) {
    stack<int> st;
    long long currentSum = 0;

    for (int i = 0; i < N; i++) {
        if (A[i] >= 0) {
            st.push(A[i]);
            currentSum += A[i];
        } else {
            int need = abs(A[i]);
            int removedSum = 0;

            while (!st.empty() && removedSum < need) {
                removedSum += st.top();
                currentSum -= st.top();
                st.pop();
            }

            st.push(need);
            currentSum += need;
        }
    }

    return currentSum;
}

int main() {
    int N;
    cin >> N;

    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    cout << good_sum(N, A) << endl;
    return 0;
}