# 10. Standard Template Library

The STL has three parts that fit together:

- **Containers** store data.
- **Iterators** give uniform access to the elements of any container.
- **Algorithms** operate on iterator ranges `[first, last)`, so one `std::sort` works for vectors, arrays and deques alike.

## Choosing a container

| Container | Structure | Access | Insert / erase | Ordered |
|-----------|-----------|--------|----------------|---------|
| `vector` | dynamic array | O(1) random | O(1) amortised at end, O(n) elsewhere | insertion order |
| `deque` | blocks of arrays | O(1) random | O(1) at both ends | insertion order |
| `list` | doubly linked list | sequential only | O(1) anywhere with an iterator | insertion order |
| `set` / `map` | balanced tree | O(log n) by key | O(log n) | sorted by key |
| `multiset` / `multimap` | balanced tree | O(log n) | O(log n) | sorted, duplicates allowed |
| `unordered_set` / `unordered_map` | hash table | O(1) average | O(1) average | no order |

Container adaptors restrict an underlying container: `stack` (LIFO), `queue` (FIFO) and `priority_queue` (largest first by default; pass `std::greater<T>` for a min-heap).

When in doubt, start with `vector`. It is cache friendly and is usually fastest in practice even where the big-O table suggests otherwise.

## map: [] versus find and at

`m[key]` inserts a default-constructed value if `key` is missing, which is handy for counting but surprising when you only meant to look. Use `m.find(key)` or `m.count(key)` to test, and `m.at(key)` to read with an exception on a missing key.

## Iterators

`begin()` points to the first element, `end()` one past the last. `rbegin()`/`rend()` iterate backwards, and `cbegin()`/`cend()` give read-only access. Vectors and deques have random-access iterators that support `it + n`; lists and maps do not, but `std::advance` and `std::distance` work on any iterator. Erasing invalidates iterators; inside a loop use the iterator returned by `erase()`.

## Frequently used algorithms

| Purpose | Algorithms |
|---------|-----------|
| Sorting | `sort`, `stable_sort`, `partial_sort`, `nth_element` |
| Searching | `find`, `find_if`, `binary_search`, `lower_bound`, `upper_bound` |
| Counting / testing | `count`, `count_if`, `all_of`, `any_of`, `none_of` |
| Min / max | `min_element`, `max_element`, `minmax_element` |
| Transforming | `transform`, `copy_if`, `reverse`, `rotate`, `unique`, `remove_if` |
| Numeric (`<numeric>`) | `accumulate`, `iota`, `gcd`, `lcm` |
| Permutations | `next_permutation`, `prev_permutation` |

`remove` and `unique` do not shrink a container; they move kept elements to the front and return the new end. Follow them with `erase` (the erase-remove idiom).

## Programs

| File | Topic |
|------|-------|
| [01_vector.cpp](01_vector.cpp) | Growth, insert, erase, capacity, 2D vectors |
| [02_list_and_deque.cpp](02_list_and_deque.cpp) | Linked list operations, double-ended queue |
| [03_stack_queue_priority_queue.cpp](03_stack_queue_priority_queue.cpp) | Bracket matching, a print queue, max- and min-heaps |
| [04_set_and_multiset.cpp](04_set_and_multiset.cpp) | Unique sorted keys, `lower_bound`, custom order |
| [05_map_and_multimap.cpp](05_map_and_multimap.cpp) | Key-value storage, `find` versus `[]`, `equal_range` |
| [06_unordered_containers.cpp](06_unordered_containers.cpp) | Hash maps and sets, the two-sum problem |
| [07_pair_and_tuple.cpp](07_pair_and_tuple.cpp) | `pair`, `tuple`, structured bindings |
| [08_iterators.cpp](08_iterators.cpp) | Iterator kinds, `advance`, safe erase in a loop |
| [09_algorithms.cpp](09_algorithms.cpp) | A tour of `<algorithm>` and `<numeric>` |
| [10_word_frequency_example.cpp](10_word_frequency_example.cpp) | Combining streams, `unordered_map`, `vector` and `sort` |
