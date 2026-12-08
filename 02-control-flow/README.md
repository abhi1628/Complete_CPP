# 02. Control Flow

## Selection

- `if` / `else if` / `else` choose between branches based on a `bool` condition.
- The ternary operator `cond ? a : b` is an expression, so it can be used inside an assignment or a `cout` chain.
- `switch` compares an integral or `char` value against constant `case` labels. Without `break`, execution falls through into the next case, which is occasionally useful for sharing code between labels but is usually a bug.

## Iteration

| Loop | Checks condition | Typical use |
|------|------------------|-------------|
| `for (init; cond; step)` | before each pass | known number of iterations |
| `while (cond)` | before each pass | repeat until something changes |
| `do { } while (cond);` | after each pass | body must run at least once (menus, input validation) |
| `for (x : range)` | n/a | visit every element of an array or container |

`break` exits the innermost loop or `switch`. `continue` skips the rest of the current iteration. Nested loops are the basis of pattern printing and matrix work: the outer loop picks a row, the inner loop walks its columns.

## Common mistakes

- `if (x = 5)` assigns instead of comparing; compile with `-Wall` to get a warning.
- A stray semicolon after `if (cond);` or `for (...);` makes the body empty.
- Comparing several values at once (`(a and b) > 0`) does not test each value. Write `a > 0 && b > 0`.

## Programs

| File | Topic |
|------|-------|
| [01_check_greater.cpp](01_check_greater.cpp) | `if` / `else` |
| [02_check_greater_or_equal.cpp](02_check_greater_or_equal.cpp) | `else if` chain |
| [03_greater_using_ternary.cpp](03_greater_using_ternary.cpp) | Ternary operator with input |
| [04_check_weather.cpp](04_check_weather.cpp) | Ternary returning a string |
| [05_divisible_by_2.cpp](05_divisible_by_2.cpp) | Modulo test for even/odd |
| [06_leap_year.cpp](06_leap_year.cpp) | Combined logical conditions |
| [07_swap_if_greater.cpp](07_swap_if_greater.cpp) | Conditional swap |
| [08_switch_calculator.cpp](08_switch_calculator.cpp) | `switch`, shared case labels, `default` |
| [09_loops.cpp](09_loops.cpp) | `for`, `while`, `do-while`, range-based `for` |
| [10_multiplication_table.cpp](10_multiplication_table.cpp) | Table of a number up to a limit |
| [11_decreasing_products.cpp](11_decreasing_products.cpp) | Interview question: products while both values stay positive |
| [12_break_and_continue.cpp](12_break_and_continue.cpp) | `break` and `continue` |
| [13_patterns.cpp](13_patterns.cpp) | Nested loops: triangles and a pyramid |
