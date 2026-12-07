# Codeforces Solutions (C++) + Leetcode Solutions (Python)

Long live competitive programming!

## Layout

```
Competitive Programming/
  Codeforces/<contest><index>.cpp     e.g. 433B.cpp (Gym contests too, e.g. 104990A.cpp)
  CSES/<problem name>.cpp             e.g. Weird Algorithm.cpp
  <Judge>/<name>.cpp                  other judges, e.g. ICPC/gpmx-2026-fecha-1-A.cpp
Leetcode/                             Python solutions, grouped by topic/difficulty
Templates/template.cpp                main C++ template (bits/stdc++.h, fast I/O, ll)
```

## Solution header

Every C++ solution starts with:

```cpp
// <Judge> <ID> <Problem name> · <date first committed> · result: ?
// Idea: <one line, max 12 words>
```

Example:

```cpp
// Codeforces 455A Boredom · 2026-04-06 · result: ?
// Idea: House-robber DP over values, weighting each value by its total
```

## Compile & Run

```bash
g++ -std=c++20 -O2 -Wall -o sol <file>.cpp
./sol
```

```bash
python3 <file>.py
```
