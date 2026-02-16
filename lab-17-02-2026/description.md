# Linked List Operations Lab

## Quick Start

1. **Implement `free_linked_list()` FIRST** (all tests need this)
2. Implement the other 3 functions one at a time
3. Enable each test flag in `solution.h` after implementing its function
4. Compile and test with Valgrind

## Compilation & Testing
```bash
cd lab-17-02-2026
g++ -g -o main *.cpp 
valgrind --leak-check=full ./main
```

**Success = All tests pass + No memory leaks:**
```
OK: Passed all test_deallocation
OK: Passed all test_add_at_front
OK: Passed all test_add_at_end
OK: Passed all test_delete_value
All heap blocks were freed -- no leaks are possible
ERROR SUMMARY: 0 errors from 0 contexts
```

## Functions to Implement

### 1. `free_linked_list(Node* head)` ⭐ START HERE
- Free all nodes in the list
- Return NULL
- Handle empty list (NULL input)

### 2. `add_at_front(Node* head, int v)`
- Create new node with value `v`
- Insert at the beginning
- Return new head
- Handle empty list

### 3. `add_at_end(Node* head, int v)`
- Create new node with value `v`
- Insert at the end
- Return head (or new node if empty)
- Handle empty list

### 4. `delete_value(Node* head, int v)`
- Delete FIRST occurrence of `v`
- Free the deleted node
- Return new head
- Handle: empty list, value not found, deleting head/middle/tail

## Test Flags (in solution.h)

Enable after implementing each function:
```cpp
const bool is_test_add_at_front = true;   // Change false -> true
const bool is_test_add_at_end = true;
const bool is_test_delete_value = true;
```

## Common Mistakes
- Forgetting to handle NULL/empty lists
- Not freeing deleted nodes (memory leak!)
- Not returning updated head pointer
- Enabling all flags before implementing functions

# At the end you should have this , Make sure you always see the message: All heap blocks were freed -- no leaks are possible
![alt text](image.png)
Good luck! 