# 🚀 Competitive Programming 101

Hey there! Welcome to my daily **Codeforces** practice repo in **C++**.

If you're a **secondary school or university student** just getting into competitive programming (or trying to survive your first few contests), this repo is for you. Instead of just dumping accepted code and calling it a day, I write out the **plain-English thinking** behind every problem — the "aha!" moment, the mistakes to watch out for, and the C++ basics you actually need.

No gatekeeping, no scary jargon — just learning one problem at a time.

---

## 🎯 What You'll Find Here

- **Daily problem log** with links to the original Codeforces problems.
- **Friendly step-by-step explanations** focused on *why* a solution works, not just *what* to type.
- **Cheat sheet of C++ tricks** that pop up all the time in contests.
- **Clean, readable code** you can run and experiment with on your own laptop.

---

## 📚 Problem Log

| Day | Date | Problem | Difficulty | Topics | Solution Guide | Code |
| --- | ---- | ------- | ---------- | ------ | -------------- | ---- |
| 1 | 2026-12-26 | [1903A — Halloumi Boxes](https://codeforces.com/problemset/problem/1903/A) | 800 | Greedy, Sortings | [Read Guide](./solutions/1903A_Halloumi_Boxes.md) | [`A_Halloumi_Boxes.cpp`](./A_Halloumi_Boxes.cpp) |
| 2 | 2026-12-27 | [1901A — Line Trip](https://codeforces.com/problemset/problem/1901/A) | 800 | Greedy, Math | [Read Guide](./solutions/1901A_Line_Trip.md) | [`A_Line_Trip.cpp`](./A_Line_Trip.cpp) |

---

## 📂 Folder Structure

```text
competitive_programming_101/
├── assets/                            # Diagrams & illustrations (grouped by problem)
│   ├── 1901A_Line_Trip/
│   └── 1903A_Halloumi_Boxes/
├── solutions/                         # 8-section visual explanations
│   ├── 1901A_Line_Trip.md
│   └── 1903A_Halloumi_Boxes.md
├── A_Halloumi_Boxes.cpp               # C++ solution source files (in root folder)
├── A_Line_Trip.cpp
└── README.md                          # Daily problem log & C++ cheat sheet
```

---

## 🧰 C++ Starter Cheat Sheet

If you see lines like these at the top of my solutions and wonder what they do, here's the quick translation:

| Line | What it actually does |
| ---- | --------------------- |
| `ios_base::sync_with_stdio(false);` | Makes `cin` and `cout` much faster by turning off syncing with C's `scanf`/`printf`. |
| `cin.tie(NULL);` | Stops `cin` from automatically flushing `cout` every time it reads input (another easy speed boost!). |
| `vector<int> a(n);` | Makes a flexible list called `a` that holds `n` integers, numbered `0` to `n - 1`. |
| `is_sorted(a.begin(), a.end())` | Checks if the list `a` is already in order from smallest to largest (from `<algorithm>`). |
| `while (t--) { solve(); }` | Repeats `solve()` once for every test case. |

> **Quick tip:** Inside big loops, use `'\n'` instead of `endl`. They both make a new line, but `endl` slows your program down by forcing a buffer flush every single time.

---

## 💻 How to Run the Code Yourself

You'll just need `g++` installed (on Windows, **MSYS2** is a great option). Then open a terminal in this folder and run:

**Mac / Linux / Git Bash:**
```bash
g++ -std=c++17 -O2 A_Halloumi_Boxes.cpp -o solution
./solution
```

**Windows (PowerShell):**
```powershell
g++ -std=c++17 -O2 A_Halloumi_Boxes.cpp -o solution.exe
.\solution.exe
```

> **Bonus:** If you use VS Code, install the **Competitive Programming Helper (CPH)** extension — it lets you test your code against sample inputs with one click!

---

## ✍️ Template for Future Days

When you solve a new problem:
1. Put your C++ file in the root folder as `<Filename>.cpp`.
2. Put any diagrams/images in `assets/<ID>_<Name>/`.
3. Write the guide in `solutions/<ID>_<Name>.md` using the template below, and add a row to the **Problem Log** above:

```markdown
# Day N: <Problem ID> — <Problem Name>

- **Problem:** [Codeforces <Problem ID> — <Problem Name>](https://codeforces.com/problemset/problem/...)
- **Difficulty:** ...
- **Topics:** ...
- **Code:** [`<Filename>.cpp`](../<Filename>.cpp)

## 1. Problem Restatement
(2–3 lines: goal, input/output, and key constraints in plain English.)

## 2. Intuition & First Observation
(Start with the "aha!" moment, pictures, or a small hand-worked example.)

## 3. Brute Force to Optimal
(Naive approach, why it TLEs under the constraints, and why the optimal idea works.)

## 4. Step-by-Step Logic / Proof
(Exact algorithm bullets + short mathematical justification / invariant.)

## 5. Common Pitfalls & Edge Cases
(Traps like `long long` overflow, 0 vs. 1-indexing, single-element inputs, integer division.)

## 6. Complexity Analysis
- **Time:** `O(...)`
- **Space:** `O(...)`

## 7. Clean Reference Code
(Well-commented, minimal C++ code at the very end so you can try solving first!)

## 8. Follow-Up Variation
(1–2 quick "what if" questions to test understanding.)
```

---

Thanks for stopping by! If you're also learning competitive programming, feel free to fork this repo, try the problems before peeking at the notes, and happy coding! 🎉
