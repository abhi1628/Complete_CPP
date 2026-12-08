# 06. Strings

C++ has two kinds of strings. C-style strings come from C and are plain `char` arrays. `std::string` is the standard library class and is what new code should use.

## C-style strings

A C string is a `char` array ending in the null character `'\0'`. `"Hello"` occupies 6 bytes. The `<cstring>` functions (`strlen`, `strcpy`, `strcat`, `strcmp`, `strchr`) walk the array until they find `'\0'` and never check the destination size, which is why buffer overflows are common with them. You still meet C strings in string literals, `main(int argc, char* argv[])`, and C APIs; `std::string::c_str()` converts in that direction.

## std::string

`std::string` manages its own memory and knows its length.

| Task | Code |
|------|------|
| Length | `s.size()` or `s.length()` |
| Empty check | `s.empty()` |
| Access | `s[i]` (unchecked), `s.at(i)` (throws `std::out_of_range`), `s.front()`, `s.back()` |
| Concatenate | `s + t`, `s += t`, `s.append(t)`, `s.push_back(c)` |
| Compare | `== != < >` (lexicographic), `s.compare(t)` returns <0, 0, >0 |
| Substring | `s.substr(pos, count)` |
| Search | `find`, `rfind`, `find_first_of`, `find_last_not_of`; all return `std::string::npos` on failure |
| Modify | `insert`, `erase`, `replace`, `resize`, `clear`, `pop_back` |
| Convert | `std::stoi`, `std::stod`, `std::stoll`, `std::to_string` |

### Reading input

`std::cin >> s` reads a single word and leaves the newline in the input buffer. `std::getline(std::cin, s)` reads a whole line. When `getline` follows `>>`, call `std::cin.ignore(...)` first or `getline` will read the leftover empty line.

### Characters

`<cctype>` provides `isalpha`, `isdigit`, `isalnum`, `isspace`, `isupper`, `islower`, `toupper` and `tolower`. Pass them an `unsigned char` value; a negative `char` is undefined behaviour. A digit character converts to its value with `c - '0'`.

### Streams for parsing

`std::istringstream` reads from a string as if it were `cin`, which makes splitting on whitespace (`in >> word`) or on a delimiter (`std::getline(in, token, ',')`) easy. `std::ostringstream` builds a string with `<<`.

### std::string_view (C++17)

A read-only view of characters owned by something else: just a pointer and a length. Use it for function parameters that only read text, so both `std::string` and string literals can be passed without copying. The viewed string must outlive the view.

## Common string problems and their techniques

| Problem | Technique |
|---------|-----------|
| Reverse, palindrome | two indices moving toward each other |
| Anagram, frequency, first unique character | counting array of 26 or 256, or `std::map` |
| Remove characters or duplicates | erase-remove idiom, "seen" array |
| Word count, split, reverse words | `std::istringstream` |
| Run-length encoding | scan runs of equal characters |
| Longest common prefix | shrink a candidate prefix against each word |

## Programs

| File | Topic |
|------|-------|
| [01_c_style_strings.cpp](01_c_style_strings.cpp) | `char` arrays, `'\0'`, `<cstring>` functions |
| [02_string_basics.cpp](02_string_basics.cpp) | Construction, concatenation, access, comparison, `c_str` |
| [03_string_input.cpp](03_string_input.cpp) | `cin >>` versus `getline`, clearing the leftover newline |
| [04_traversal_and_char_functions.cpp](04_traversal_and_char_functions.cpp) | Index, range-for and reverse iteration; `<cctype>` |
| [05_modifying_strings.cpp](05_modifying_strings.cpp) | `append`, `insert`, `replace`, `erase`, `resize`, `swap` |
| [06_searching_and_substrings.cpp](06_searching_and_substrings.cpp) | `find` family, `npos`, `substr`, counting occurrences |
| [07_string_conversions.cpp](07_string_conversions.cpp) | `stoi`, `stod`, `to_string`, string streams |
| [08_reverse_string.cpp](08_reverse_string.cpp) | Reverse characters and reverse word order |
| [09_palindrome_string.cpp](09_palindrome_string.cpp) | Palindrome ignoring case and punctuation |
| [10_count_vowels_consonants.cpp](10_count_vowels_consonants.cpp) | Vowels, consonants, digits, words |
| [11_character_frequency.cpp](11_character_frequency.cpp) | Frequency with an array and a `std::map`, first non-repeating character |
| [12_anagram_check.cpp](12_anagram_check.cpp) | Anagrams by sorting and by counting |
| [13_split_and_join.cpp](13_split_and_join.cpp) | Splitting on whitespace and on a delimiter, joining |
| [14_case_conversion.cpp](14_case_conversion.cpp) | Upper, toggle and title case; case-insensitive compare |
| [15_remove_duplicates_and_spaces.cpp](15_remove_duplicates_and_spaces.cpp) | Trim, erase-remove idiom, collapsing spaces |
| [16_string_compression.cpp](16_string_compression.cpp) | Run-length encoding and decoding |
| [17_longest_common_prefix.cpp](17_longest_common_prefix.cpp) | Common prefix and a hand-written substring search |
| [18_string_view.cpp](18_string_view.cpp) | `std::string_view` |
