// #include <iostream>
// #include <vector>
// #include <algorithm>

// using namespace std;

// void solve() {
//     int n, k; // n = number of boxes, k = maximum length of any subarray allowed to reverse
//     cin >> n >> k;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     if (k >= 2 || is_sorted(a.begin(), a.end())) {
//         cout << "YES\n";
//     } else {
//         cout << "NO\n";
//     }
// }

// int main() {
//     ios_base::sync_with_stdio(false); // don't sync cin and cout
//     cin.tie(NULL); // cin no longer flushes cout before reading
    
//     int t;
//     cin >> t;
//     while (t--) {
//         solve();
//     }
//     return 0;
// }

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std; 

void solve() {
    int n, k; 
    cin >> n >> k; 
    vector<int> a(n); 
    for (int i = 0; i < n; ++i) {
        cin >> a[i]; 
    }
    if (k >= 2 || is_sorted(a.begin(), a.end())) {
        cout << "YES" << endl;  
    }
    else {
        cout << "NO" << endl; 
    }
}

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    int t; 
    cin >> t;
    while (t--) {
        solve(); 
    }
}