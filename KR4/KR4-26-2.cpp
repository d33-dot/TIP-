#include <bits/stdc++.h>
using namespace std;

// задача 26
long long maxEvenSubsequenceSum(const vector<int>& a, bool allowEmpty = true) {
    long long positiveSum = 0;
    int maxEven = INT_MIN;
    bool hasEven = false;

    for (int x : a) {
        if (x % 2 == 0) {
            hasEven = true;
            maxEven = max(maxEven, x);

            if (x > 0) {
                positiveSum += x;
            }
        }
    }

    if (positiveSum > 0) return positiveSum;
    if (allowEmpty) return 0;
    if (hasEven) return maxEven;
    return 0;
}

// задача 2
int lengthOfLIS(const vector<int>& a) {
    vector<int> tails;

    for (int x : a) {
        auto it = lower_bound(tails.begin(), tails.end(), x);

        if (it == tails.end()) {
            tails.push_back(x);
        } else {
            *it = x;
        }
    }

    return (int)tails.size();
}

int main() {
    // Задача №26
    vector<int> a1 = {2, -3, 4, -5, 6, -8, 10};
    cout << "Max even subsequence sum: "
         << maxEvenSubsequenceSum(a1) << "\n";

    // Задача №2
    vector<int> a2 = {10, 9, 2, 5, 3, 7, 101, 18};
    cout << "LIS length: "
         << lengthOfLIS(a2) << "\n";

    return 0;
}