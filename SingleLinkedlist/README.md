# Single Linked List

My C++ practice on the **singly linked list**, as part of studying Data Structures with Dr. Mostafa Saad.

## What is a Singly Linked List?

A linear data structure made of nodes. Each node stores a value and a pointer to the next node.

```text
head -> [6] -> [10] -> [8] -> [15] -> nullptr
                                ^
                              tail
```

## Operations

| Function | Description | Time |
|---|---|---|
| `print()` | Prints all values | O(n) |
| `insert_end(value)` | Adds a node at the end | O(1) |
| `get_nth(n)` | Returns the n-th node (1-based) | O(n) |
| `search(value)` | Returns the index (0-based), or -1 | O(n) |
| `search_improved(value)` | Searches and moves the found value one step forward | O(n) |

## Key Concepts

- Pointers and dynamic memory (`new` / `delete`)
- Maintaining `head`, `tail` and `length`
- Handling edge cases: empty list, one node, first and last element
- Freeing memory in the destructor

## How to Run

```bash
g++ -std=c++17 file_name.cpp -o app
./app
```

On Windows PowerShell, run `.\app.exe`.

