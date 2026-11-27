<div align="center">

# 🧪 Exam Rank 05

**Practice and solutions for the 42 Exam Rank 05 — C++ classes and C algorithms.**

![C++](https://img.shields.io/badge/C++-98-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![C](https://img.shields.io/badge/C-algorithms-A8B9CC?style=for-the-badge&logo=c&logoColor=black)
![School](https://img.shields.io/badge/school-1337%20%7C%2042-000000?style=for-the-badge&logo=42&logoColor=white)

</div>

---

## 📖 About

Exam Rank 05 tests object-oriented C++ (operator overloading, inheritance, orthodox canonical form) and algorithmic C. This repo holds my solutions to the exercises I trained on.

## 📚 Exercises

| Exercise | Lang | What it does |
|---|:---:|---|
| [`vect2`](./vect2) | C++ | A 2D integer vector class: `+`, `-`, scalar `*`, `[]` access, `<<` printing as `{x, y}` |
| [`bigint`](./bigint) | C++ | An **arbitrary-precision** unsigned integer: addition, comparison, and base-10 "digit shift" (`42 << 3 == 42000`) |
| [`polyset`](./polyset) | C++ | `searchable_array_bag` and `searchable_tree_bag` built on abstract bags, plus a `set` wrapper that removes duplicates — all in canonical form |
| [`bsq`](./bsq) | C | **Biggest square**: find the largest empty square on a map with dynamic programming |
| [`game_of_life.c`](./game_of_life.c) | C | **Conway's Game of Life**: draw the start board with `w a s d x` commands from stdin, run N generations |
| [`exam_test`](./exam_test) | C++ | Extra `bigint` practice |

## 🚀 Examples

```bash
# Game of Life
cc game_of_life.c/gol.c -o life
echo 'dxss' | ./life 3 3 1 | cat -e
#    $
# 000$
#    $

# vect2
c++ -Wall -Wextra -Werror -std=c++98 vect2/vect2.cpp vect2/main.cpp -o vect2 && ./vect2

# bigint
c++ -Wall -Wextra -Werror -std=c++98 bigint/bigint.cpp bigint/main.cpp -o bigint && ./bigint
```

## 🧠 Key concepts

Operator overloading · orthodox canonical form · abstract classes and multiple inheritance · binary search trees · string-based big-number arithmetic · dynamic programming · cellular automata

---

<div align="center">Made with ☕ by <a href="https://github.com/mgarouj">mgarouj</a> at 1337 / 42 Network</div>
