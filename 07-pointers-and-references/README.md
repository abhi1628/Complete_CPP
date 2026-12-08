# 07. Pointers and References

## Pointers

A pointer holds a memory address. `&x` takes the address of `x`; `*p` reads or writes the object `p` points to. A pointer that points nowhere should be `nullptr`, and dereferencing it is undefined behaviour.

```cpp
int x = 10;
int* p = &x;   // p holds the address of x
*p = 20;       // x is now 20
```

**Pointer arithmetic** moves in whole elements: `p + 1` advances by `sizeof(*p)` bytes. Subtracting two pointers into the same array gives the number of elements between them. `a[i]` is defined as `*(a + i)`, which is why arrays and pointers are so closely linked.

**const with pointers** (read right to left):

| Declaration | Change the pointee | Repoint the pointer |
|-------------|--------------------|---------------------|
| `const int* p` | no | yes |
| `int* const p` | yes | no |
| `const int* const p` | no | no |

## References

A reference is an alias for an existing object. It must be initialised, cannot be null, and cannot be made to refer to a different object later; assigning to it assigns to the original. References are the normal way to pass objects into functions without copying.

| | Pointer | Reference |
|--|---------|-----------|
| Can be null | yes | no |
| Can be reseated | yes | no |
| Needs `*` / `&` at use | yes | no |
| Arithmetic | yes | no |

## Dynamic memory

`new` allocates an object on the heap and returns its address; `delete` frees it. Arrays use `new[]` and `delete[]`, and the two forms must not be mixed. Common bugs are leaks (forgetting `delete`), double deletes, and dangling pointers (using memory after it was freed).

Modern C++ avoids writing `delete` by hand. **Smart pointers** in `<memory>` free the object automatically when it is no longer owned:

- `std::unique_ptr<T>`: one owner. Cannot be copied, only moved. Create with `std::make_unique<T>(...)`.
- `std::shared_ptr<T>`: shared ownership with a reference count. Create with `std::make_shared<T>(...)`.
- `std::weak_ptr<T>`: a non-owning observer of a `shared_ptr`, used to break reference cycles.

## Function pointers

A function's address can be stored (`int (*op)(int, int) = add;`) and called later, which allows callbacks and dispatch tables. `std::function` is a more flexible wrapper that also holds lambdas and functors.

## Programs

| File | Topic |
|------|-------|
| [01_pointer_basics.cpp](01_pointer_basics.cpp) | `&`, `*`, `nullptr`, pointer size |
| [02_pointer_arithmetic.cpp](02_pointer_arithmetic.cpp) | Moving by elements, pointer difference |
| [03_pointers_and_arrays.cpp](03_pointers_and_arrays.cpp) | `a[i] == *(a + i)`, pointer to array, array of pointers |
| [04_references.cpp](04_references.cpp) | Aliases, returning references, `const&` to temporaries |
| [05_const_and_pointers.cpp](05_const_and_pointers.cpp) | The three `const` pointer forms |
| [06_dynamic_memory.cpp](06_dynamic_memory.cpp) | `new`/`delete`, `new[]`/`delete[]`, runtime 2D array |
| [07_pointer_to_pointer.cpp](07_pointer_to_pointer.cpp) | Double indirection |
| [08_function_pointers.cpp](08_function_pointers.cpp) | Function pointers, dispatch table, `std::function` |
| [09_smart_pointers.cpp](09_smart_pointers.cpp) | `unique_ptr`, `shared_ptr`, `weak_ptr` |
