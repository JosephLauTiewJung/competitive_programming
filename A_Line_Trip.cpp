#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // 1. First gap: from start (0) to the first gas station
    int max_distance = arr[0];

    // 2. Middle gaps: between consecutive gas stations
    for (int i = 1; i < n; ++i) {
        max_distance = max(max_distance, arr[i] - arr[i - 1]);
    }

    // 3. Last gap: from the last gas station to m and back (no station at m)
    max_distance = max(max_distance, (m - arr[n - 1]) * 2);

    cout << max_distance << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int num_test;
    cin >> num_test;
    while (num_test-- > 0) {
        solve();
    }
    return 0;
}
