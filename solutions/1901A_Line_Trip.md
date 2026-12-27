# Day 2: 1901A — Line Trip

- **Problem:** [Codeforces 1901A — Line Trip](https://codeforces.com/problemset/problem/1901/A)
- **Difficulty:** 800
- **Topics:** Greedy, Math
- **Code:** [`A_Line_Trip.cpp`](../A_Line_Trip.cpp)

---

## 1. Problem Restatement

![Problem Restatement — Drive 0 to m and back](../assets/1901A_Line_Trip/1901A_01_restatement.svg)

You have a toy car starting at **`0`**. You want to drive it to **`m`** and then **turn around and drive all the way back to `0`**. Every step costs **1 liter of gas**.

Along the road, there are **`n` gas stations** at sorted spots `a[0], a[1], ..., a[n-1]` (between `0` and `m`). You can fill your tank all the way up at every gas station — **but there is NO gas station at `m`!**

What is the **smallest gas tank size** your car needs so it never runs out of gas?

*(For big kids: `t` test cases, $1 \le t \le 1000$, $1 \le n \le 50$, $2 \le m \le 100$, $0 < a_0 < a_1 < \dots < a_{n-1} < m$.)*

---

## 2. Intuition & First Observation

![Worked example n=3, m=7, stations=[1, 2, 5]](../assets/1901A_Line_Trip/1901A_02_intuition.svg)

Imagine going on a road trip where your car refills to **FULL** every time it passes a gas station. The only thing that can ever stop you is a **really long stretch with no gas station**!

Let's walk through **`n = 3, m = 7, stations = [1, 2, 5]`**:

```text
0 ---(1)--- 1 ---(1)--- 2 --------(3)-------- 5 -----(2)-----> 7
                                              ^                |
                                              |------(2)-------|
```

Count every single stretch between two refills:
- `0 → 1`: distance **`1`**
- `1 → 2`: distance **`1`**
- `2 → 5`: distance **`3`**
- `5 → 7 → 5`: distance **`2 + 2 = 4`** (because there is **no gas** at `7`, you have to make it there *and* back to `5` on one tank!)
- Going home (`5 → 2 → 1 → 0`): same stretches (`3`, `1`, `1`)!

The biggest stretch is **`4`**, so a **4-liter** tank is the smallest tank that gets you safely home!

---

## 3. Brute Force to Optimal

![Slow guessing vs smart shortcut](../assets/1901A_Line_Trip/1901A_03_brute_vs_optimal.svg)

- **The Slow Way (guessing tank sizes one by one):**
  You could test tank size `1`, simulate driving the whole trip, see if you run out, then test `2`, then `3`, and so on. That repeats the whole drive over and over — **$O(n \times m)$** work!
- **The Smart Shortcut:**
  We don't need to simulate driving at all! Just measure every single stretch **once** and take the **biggest** one — **$O(n)$** time!

---

## 4. Step-by-Step Logic / Proof

![Why the biggest gap always works](../assets/1901A_Line_Trip/1901A_04_proof_gaps.svg)

**Our Recipe (step by step):**
1. Read `n` (number of gas stations), `m` (turnaround point), and the sorted list `arr` of station spots.
2. Start `max_distance = arr[0]` — this is the **first gap** from `0` to the first gas station.
3. Loop `i` from `1` to `n - 1`:
   - Update `max_distance = max(max_distance, arr[i] - arr[i - 1])` for every **middle gap**.
4. Update `max_distance = max(max_distance, (m - arr[n - 1]) * 2)` for the **turnaround gap** at `m`.
5. Print `max_distance`!

**Why does this always work?**
- **Can't be smaller:** If the biggest gap between refills is `G`, any tank smaller than `G` runs completely empty before reaching the next gas station.
- **Always enough:** Since every gap is `<= G` and we refill to full at every station, a tank of size `G` always makes it to the next station (and back to `arr[n-1]` after turning around at `m`)!

*(Notice the return-trip gaps `arr[i] → arr[i-1]` and `arr[0] → 0` have the exact same lengths as the outbound gaps, so we don't need to check them twice.)*

---

## 5. Common Pitfalls & Edge Cases

![3 classic traps to watch out for](../assets/1901A_Line_Trip/1901A_05_pitfalls.svg)

Watch out for these sneaky mistakes!

1. **Forgetting the very first gap (`0 → arr[0]`):**
   If you initialize `max_distance = INT_MIN` and loop from `i = 1`, you completely skip `0 → arr[0]`! Always start with `max_distance = arr[0]`.
2. **Writing a buggy `if (n == 1)` shortcut:**
   If there is only 1 station (`arr = [1], m = 10`), returning `arr[0]` ignores the huge turnaround trip `(10 - 1) * 2 = 18`! You don't need a special `if` at all — starting with `max_distance = arr[0]` lets the loop run 0 times and then checks `2 * (m - arr[0])` automatically!
3. **Forgetting `× 2` on the last gap:**
   There is **no gas station at `m`**, so the car must drive `arr[n-1] → m → arr[n-1]` without refilling.
4. **Missing `#include <algorithm>`:**
   `max(...)` comes from `<algorithm>`. Always include it so your code compiles on every judge.
5. **Using `endl` inside a test-case loop:**
   Use `'\n'` instead of `endl` so fast I/O stays fast!

*(For big kids: $m \le 100$, so `2 * (m - arr[n - 1])` is at most `200` — easily fits in a normal `int`.)*

---

## 6. Complexity Analysis

![Time O(n) and Space O(n)](../assets/1901A_Line_Trip/1901A_06_complexity.svg)

- **Time Complexity — $O(n)$ per test case:**
  We read the `n` stations once and take one quick pass through them to find the largest gap.
  *(Total across all test cases: $O(t \cdot n)$.)*
- **Space Complexity — $O(n)$:**
  We store the `n` station positions in a `vector<int>`.
  *(Bonus: you can even reduce this to $O(1)$ space by remembering only the previous station as you read!)*

---

## 7. Clean Reference Code

![How the code works in 3 easy steps](../assets/1901A_Line_Trip/1901A_07_code_flow.svg)

> Try writing your own code first before peeking below!

```cpp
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
```

---

## 8. Follow-Up Variation

![Bonus what if brain teasers](../assets/1901A_Line_Trip/1901A_08_followup.svg)

Two quick brain teasers to test your understanding!

1. **What if there *IS* a gas station at `m`?**
   Then you can refill before turning around — what changes in step 4? *(Hint: do you still need `* 2`?)*
2. **What if the gas station positions weren't given in sorted order?**
   For example, `arr = [5, 1, 2]`. What one-line step would you add before computing the gaps?
