# AGENTS.md — Competitive Programming 101

Instructions and conventions for AI agents working in this repository.

## Purpose & Target Audience

- This repository is a **daily Codeforces problem-solving journal in C++** that also **teaches others** how to solve each problem.
- **Target audience:** secondary school and university students learning competitive programming.
- **Tone:** friendly, encouraging, plain English — no gatekeeping or scary jargon. Explain ideas so simply that even a **5-year-old** could understand the intuition.

## Repository Structure

Keep every problem organized into these top-level folders (never put full solution notes inside the root `README.md`):

```text
competitive_programming_101/
├── assets/
│   └── <ProblemID>_<ProblemName>/     # Diagrams & illustrations for the problem
├── solutions/
│   └── <ProblemID>_<ProblemName>.md   # 8-section visual explanation guide
├── codes/
│   └── <Filename>.cpp                 # C++ solution code
├── README.md                          # Daily problem log, C++ cheat sheet & template
└── AGENTS.md                          # Repo conventions (this file)
```

### Relative Link Rules
Inside `solutions/<ProblemID>_<ProblemName>.md`:
- Link code as: `../codes/<Filename>.cpp`
- Link images as: `../assets/<ProblemID>_<ProblemName>/<image_file>`

Inside root `README.md`:
- Link guides as: `./solutions/<ProblemID>_<ProblemName>.md`
- Link code as: `./codes/<Filename>.cpp`

## Mandatory Solution Format (`solutions/<ID>_<Name>.md`)

Every solution guide **must** follow these exact **8 sections** in order, and **EVERY section (1–8) must include a picture/diagram** stored in `assets/<ProblemID>_<ProblemName>/`:

1. **Problem Restatement (2–3 lines):** Goal, input/output, and key constraints in plain English — strip away story fluff.
2. **Intuition & First Observation:** Start with the "aha!" moment or a small hand-worked example before naming any algorithm.
3. **Brute Force to Optimal:** Briefly note the naive approach and why it TLEs/MLEs under the constraints, so students see why the optimization is needed.
4. **Step-by-Step Logic / Proof:** Bullet the exact algorithm and include a short mathematical justification or invariant (why it always holds).
5. **Common Pitfalls & Edge Cases:** Highlight traps like `long long` overflow, 0 vs. 1-indexing, empty/single-element inputs, duplicate values, or integer division truncation.
6. **Complexity Analysis:** Explicitly state both **Time** and **Space** complexity in terms of the problem variables (e.g., $O(n)$ time, $O(n)$ space).
7. **Clean Reference Code:** Minimal, well-commented C++ code placed at the **very end** — separated from the explanation so students can try coding first.
8. **Follow-Up Variation (Optional):** 1–2 quick "what if" questions (e.g., changing a constraint) to test understanding.

### Diagram Guidelines
- Prefer **clean, colorful, pastel flat-vector SVG diagrams** (or generated illustrations) with large, bold, kid-friendly labels and minimal text.
- SVGs render crisply on GitHub and VS Code, never suffer from garbled text, and work reliably without external image model limits.
- Pair diagrams with short ASCII/box step-throughs when helpful for small hand-worked examples.

## Coding Conventions (`codes/*.cpp`)

- Language: **C++17** (compiled with `g++ -std=c++17 -O2`).
- Use fast I/O in `main()`:
  ```cpp
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  ```
- Prefer `'\n'` over `endl` for output performance.
- Wrap per-test-case logic in `void solve()` and call it from `while (t--) { solve(); }`.
- Don't move or overwrite the user's code files without checking if they are actively editing them.

## Checklist When Adding a New Problem

1. Save/verify the solution code in `codes/<Filename>.cpp`.
2. Create diagrams for **all 8 sections** in `assets/<ProblemID>_<ProblemName>/`.
3. Write the 8-section visual guide in `solutions/<ProblemID>_<ProblemName>.md`.
4. Add a new row to the **Problem Log** table in root `README.md` linking both the guide and the code.

## Local Environment Notes

- **OS:** Windows (PowerShell 5.1).
- **Compiler:** MSYS2 UCRT64 `g++` at `C:\msys64\ucrt64\bin` (added to User `PATH`).
- **Runner:** VS Code with Competitive Programming Helper (CPH) Judge.
