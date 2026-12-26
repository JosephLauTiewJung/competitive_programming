# Day 1: 1903A — Halloumi Boxes

- **Problem:** [Codeforces 1903A — Halloumi Boxes](https://codeforces.com/problemset/problem/1903/A)
- **Difficulty:** 800
- **Topics:** Greedy, Sortings
- **Code:** [`A_Halloumi_Boxes.cpp`](../codes/A_Halloumi_Boxes.cpp)

---

## 1. Problem Restatement

![Problem Restatement — Flip at most k boxes](../assets/1903A_Halloumi_Boxes/1903A_01_restatement.svg)

You have a line of **`n` toy boxes** with numbers on them, and a magic number **`k`**. You can pick up to **`k` boxes sitting right next to each other** and flip them backwards as many times as you want!

Can you line them up from **smallest to biggest**? Say **`YES`** if you can, or **`NO`** if you're stuck!

*(For big kids: `t` test cases, $1 \le t \le 100$, $1 \le k \le n \le 100$, $1 \le a_i \le 10^9$.)*

---

## 2. Intuition & First Observation

Imagine you're playing on the rug with **toy blocks** that have numbers painted on them!

Your magic rule says: *"You can grab up to `k` blocks sitting side by side, and turn that group around!"*

![k=1 vs k=2 toy boxes](../assets/1903A_Halloumi_Boxes/1903A_k1_vs_k2.jpg)

Let's try **`[3] [1] [2]`**!

- **If `k = 1` (tiny hands — you can only touch 1 block!):**
  ```text
  [3]  [1]  [2]
   ^
  flip just [3] -> still [3]! Nothing moved!
  ```
  Spinning one lonely block leaves it in the **exact same spot**. You can't move anybody! So if the blocks aren't already lined up neatly, you're **stuck** → **`NO`**.

- **If `k = 2` (two hands — you can flip 2 blocks sitting next to each other!):**
  ```text
  Start:   [3]  [1]  [2]
            ^----^          flip these 2 neighbors!
  Step 1:  [1]  [3]  [2]
                 ^----^     flip these 2 neighbors!
  Step 2:  [1]  [2]  [3]    YAY! All lined up! -> YES!
  ```
  Flipping 2 neighbor blocks is just **trading places**!

  ![Swapping neighbor toy train boxes](../assets/1903A_Halloumi_Boxes/1903A_swap_sort.jpg)

  And if you can trade places with your neighbor anytime you want, you can fix **any** messy line of blocks!

  What if **`k = 3`**, **`k = 4`**, or **`k = 100`**? The rule says **up to `k`**, so you're *still* allowed to grab just **2** neighbors and trade their places!

---

## 3. Brute Force to Optimal

![Slow Brute Force vs Fast Shortcut](../assets/1903A_Halloumi_Boxes/1903A_03_brute_vs_optimal.svg)

- **The Slow Way (trying every single flip!):**
  Imagine trying *every* possible flip and writing down every single way the blocks can sit until you find the neat order. With 100 blocks, there are **way more ways to line them up than stars in the whole sky**! Even the fastest computer would get super sleepy and run out of time!
- **The Smart Shortcut:**
  We don't have to flip *anything*! We just peek at two super-easy questions:
  1. Is **`k` at least `2`**? (Can two neighbors trade places?)
  2. Or are the blocks **already lined up nicely**?

  If either one is true → **`YES`**! Otherwise → **`NO`**! Easy-peasy!

---

## 4. Step-by-Step Logic / Proof

![Every swap reduces messy pairs (inversions)](../assets/1903A_Halloumi_Boxes/1903A_04_proof_inversions.svg)

**Our Recipe (step by step):**
1. Ask how many games (`t`) we're playing.
2. For each game:
   - Read how many blocks (`n`) and how big our hands are (`k`).
   - Read all the numbers on the blocks into a basket called `a`.
   - If **`k >= 2`**, shout **`YES`**!
   - Otherwise (**`k == 1`**), walk down the line from left to right.
     - If every block is **smaller than or the same as** the next block, shout **`YES`**!
     - If even *one* block is bigger than the next block, shout **`NO`**!

**Why does this always work? (Even for a million blocks!)**
- Think of two blocks in the wrong order (a big one sitting left of a small one) as a **"messy pair."**
- When `k >= 2`, we can always pick two neighbors where the left one is bigger and **trade them**.
- Every time they trade, there is **1 fewer messy pair**!
- Since messy pairs keep going down (`3 → 2 → 1 → 0`), they **have to hit `0`** eventually — and `0` messy pairs means **every single block is sorted!**
- When `k == 1`, nobody can move at all, so the only way to win is if there were **`0` messy pairs** from the very start!

*(For big kids: those "messy pairs" are called **inversions**, and trading neighbors until there are 0 inversions is **Bubble Sort**.)*

---

## 5. Common Pitfalls & Edge Cases

![Don't Get Tricked — 3 Common Traps](../assets/1903A_Halloumi_Boxes/1903A_05_pitfalls.svg)

Watch out for these sneaky tricks!

1. **Thinking `k = 1` ALWAYS means `NO`:**
   Nope! If the blocks are **already neat** like `[1] [2] [3]`, you don't need to touch anything! The answer is **`YES`**!
2. **Only 1 lonely block (`n = 1`):**
   A single block like `[7]` is *always* lined up neatly by itself → **`YES`**!
3. **Copycat blocks (same numbers):**
   Blocks like `[2] [2] [2]` are already okay! Same-size friends sitting next to each other count as neat (`<=`) → **`YES`**!
4. **"Up to `k`", NOT "exactly `k`":**
   If `k = 5`, you don't *have* to grab 5 blocks — you can still grab just **2**!
5. **Playing multiple games (`t`):**
   Remember to reset and read a fresh `n`, `k`, and `a` for *every* game inside `solve()`.

*(For big kids: $a_i \le 10^9$ fits safely in a regular 32-bit `int` because we never add or multiply the values.)*

---

## 6. Complexity Analysis

![Time O(n) and Space O(n)](../assets/1903A_Halloumi_Boxes/1903A_06_complexity.svg)

- **How much time? — $O(n)$ per game:**
  We just take **one quick walk** past all `n` blocks to read them and check if they're neat! Twice as many blocks just takes twice as long — super fast!
  *(For big kids: $O(t \cdot n)$ total across all test cases.)*
- **How much space? — $O(n)$:**
  We only need **one shelf** with `n` little spots to put the blocks in while we look at them!

---

## 7. Clean Reference Code

![How the Code Works — 3 Easy Steps](../assets/1903A_Halloumi_Boxes/1903A_07_code_flow.svg)

> Try writing your own code first before peeking below!

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    // Put all n toy blocks into a list called a
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Can 2 neighbors trade places (k >= 2)?
    // Or is the line of blocks already neat?
    if (k >= 2 || is_sorted(a.begin(), a.end())) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Magic speed-up lines for reading and printing faster
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t; // How many games are we playing?
    while (t--) {
        solve();
    }
    return 0;
}
```

---

## 8. Follow-Up Variation

![Bonus What If Puzzles](../assets/1903A_Halloumi_Boxes/1903A_08_followup.svg)

Two fun brain teasers to try!

1. **What if the rule says you MUST flip *EXACTLY* 3 blocks at a time (never 2)?**
   Try playing with `[2] [1] [3] [4]`. Can you fix it if your hands are stuck at size 3?
2. **What if `k = 2` and the game asks "How many trades do you need?" instead of just `YES`/`NO`?**
   Hint: count how many "messy pairs" there are! *(For big kids: can you count inversions faster than $O(n^2)$?)*
