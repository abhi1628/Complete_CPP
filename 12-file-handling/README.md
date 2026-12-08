# 12. File Handling

File I/O uses the same stream interface as `cin` and `cout`, from `<fstream>`:

| Class | Direction |
|-------|-----------|
| `std::ofstream` | write |
| `std::ifstream` | read |
| `std::fstream` | read and write |

A stream opens the file in its constructor and closes it in its destructor, so explicit `close()` is only needed to close early.

## Open modes

| Flag | Meaning |
|------|---------|
| `std::ios::in` | read (default for `ifstream`) |
| `std::ios::out` | write, truncating an existing file (default for `ofstream`) |
| `std::ios::app` | write, always appending at the end |
| `std::ios::binary` | no newline translation; use with `read`/`write` |
| `std::ios::trunc` | discard existing contents |
| `std::ios::ate` | start at the end, but allow seeking |

Combine flags with `|`, for example `std::ios::out | std::ios::app`.

## Reading patterns

```cpp
while (std::getline(in, line)) { ... }   // line by line
while (in >> word) { ... }               // whitespace-separated tokens
while (in >> name >> score) { ... }      // formatted records
```

Loop on the read operation itself, not on `!in.eof()`; the EOF flag is only set after a read has already failed.

## Errors and positioning

- Always check that the file opened: `if (!in)` or `in.is_open()`.
- `in.clear()` resets error flags (needed after reaching EOF before reading again).
- `tellg`/`seekg` (input) and `tellp`/`seekp` (output) report and move the position, which allows random access into binary files.

## Text versus binary

Text files are portable and human readable. Binary files written with `write(reinterpret_cast<const char*>(&obj), sizeof obj)` are compact and fast, but depend on the struct layout and platform, and only work for trivially copyable types (no `std::string` or pointer members).

## std::filesystem (C++17)

`<filesystem>` handles paths and directories: `exists`, `file_size`, `create_directories`, `remove_all`, `directory_iterator`, and `path` objects joined with `/`.

The programs here create files named `sample_*` in the directory you run them from. They are ignored by git.

## Programs

| File | Topic |
|------|-------|
| [01_write_and_read_text.cpp](01_write_and_read_text.cpp) | Writing and reading a text file |
| [02_reading_words_and_numbers.cpp](02_reading_words_and_numbers.cpp) | Formatted reads, re-reading with `clear` and `seekg` |
| [03_append_mode.cpp](03_append_mode.cpp) | Appending to a log |
| [04_csv_records.cpp](04_csv_records.cpp) | Saving and loading structs as CSV |
| [05_binary_files.cpp](05_binary_files.cpp) | Binary `write`/`read`, random access with `seekg` |
| [06_filesystem_and_errors.cpp](06_filesystem_and_errors.cpp) | Open failures and `std::filesystem` |
