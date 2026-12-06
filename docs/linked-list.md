# Milestone 1 — Singly Linked List

**Version:** v0.1.0  
**Status:** Completed

## Overview

A singly linked list is a linear data structure consisting of dynamically allocated nodes. Each node contains an integer value and a pointer to the next node in the sequence.

The implementation supports insertion, searching, removal and memory cleanup while maintaining the number of elements in the list.

## Data Structure

The implementation uses two structures:

    typedef struct Node {
        int value;
        struct Node *next;
    } Node;

    typedef struct {
        Node *head;
        size_t size;
    } LinkedList;

The `Node` structure represents an individual element, while the `LinkedList` structure maintains the head pointer and the total number of nodes.

### Representation

    head
      |
      v
    [10 | next] --> [20 | next] --> [30 | NULL]

    size = 3

## Design Invariants

The following conditions must remain true throughout the lifetime of the linked list:

- The list owns all its dynamically allocated nodes.
- `head` points to the first node.
- `size` equals the number of reachable nodes.
- An empty list has a null head and a size of zero.
- The final node's next pointer is `NULL`.
- Every successful insertion increments the size once.
- Every successful removal decrements the size once.
- A failed allocation or unsuccessful removal leaves the list unchanged.

## Supported Operations

| Function | Description | Worst-Case Time | Auxiliary Space |
|---|---|---|---|
| `list_init()` | Initialize an empty linked list. | O(1) | O(1) |
| `list_push_front()` | Allocate and insert a node at the beginning. | O(1) | O(1) |
| `list_push_back()` | Allocate and append a node at the end. | O(n) | O(1) |
| `list_contains()` | Search for a matching integer value. | O(n) | O(1) |
| `list_remove()` | Remove and free the first matching node. | O(n) | O(1) |
| `list_clear()` | Free all nodes and reset the list. | O(n) | O(1) |

Auxiliary space excludes the memory allocated for nodes. The linked list requires O(n) total storage.

## Implementation Details

### Initialization

`list_init()` initializes an empty linked list by setting the head pointer to `NULL` and the size to zero.

### Insertion at the Beginning

`list_push_front()` allocates a new node, assigns its value, connects it to the existing head and updates the head pointer.

    Before: head --> [20] --> [30] --> NULL
    After:  head --> [10] --> [20] --> [30] --> NULL

This operation requires no traversal and therefore runs in O(1) time.

### Insertion at the End

`list_push_back()` allocates a new node and traverses the list until it reaches the final node. The final node's next pointer is updated to reference the new node.

If the list is empty, the new node becomes the head.

    Before: head --> [10] --> [20] --> NULL
    After:  head --> [10] --> [20] --> [30] --> NULL

The current implementation does not maintain a tail pointer. Appending therefore requires O(n) time in the worst case.

### Searching

`list_contains()` performs a linear search by traversing the list from the head and comparing each node's value with the target.

The function returns `true` immediately when a matching value is found. If traversal reaches the end without finding a match, it returns `false`.

The operation does not modify the list.

### Removal

`list_remove()` uses two traversal pointers:

- `current` identifies the node being examined.
- `previous` identifies the preceding node.

When a matching value is found, the appropriate pointer is reassigned to bypass the matching node. The removed node is freed, and the list size is decremented.

    Before: head --> [10] --> [20] --> [30] --> NULL
    Remove: 20
    After:  head --> [10] ----------> [30] --> NULL

The implementation handles the following cases:

- Removing the head node.
- Removing a middle node.
- Removing the final node.
- Removing the only node.
- Removing from an empty list.
- Attempting to remove a nonexistent value.
- Removing a value that appears multiple times.

Only the first matching occurrence is removed.

### Clearing the List

`list_clear()` traverses the list and releases every dynamically allocated node using `free()`.

After all nodes have been released, the head pointer is reset to `NULL` and the size is reset to zero.

The list can subsequently be reused.

## Memory Management

Nodes are dynamically allocated using `malloc()` and released using `free()`.

Memory management considerations include:

- Checking whether memory allocation succeeds.
- Preventing null pointer dereferencing during traversal.
- Reassigning pointers before freeing removed nodes.
- Avoiding access to released memory.
- Releasing all allocated nodes when clearing the list.
- Maintaining consistent list size and head pointer values.

If memory allocation fails during insertion, the operation returns `false` without modifying the existing list.

The API assumes that callers provide a valid, initialized linked list.

## Usage Example

    #include "linked_list.h"

    int main(void) {
        LinkedList list;

        list_init(&list);

        if (!list_push_front(&list, 20)) {
            list_clear(&list);
            return 1;
        }

        if (!list_push_front(&list, 10)) {
            list_clear(&list);
            return 1;
        }

        if (!list_push_back(&list, 30)) {
            list_clear(&list);
            return 1;
        }

        list_contains(&list, 20);
        list_remove(&list, 20);

        list_clear(&list);

        return 0;
    }

## Testing and Verification

The implementation is tested using the automated test suite in `tests/test_linked_list.c`.

### Test Coverage

- [x] Empty-list operations
- [x] Insertion at the beginning
- [x] Insertion at the end
- [x] Element ordering
- [x] Negative integer values
- [x] Zero values
- [x] Duplicate values
- [x] Successful and unsuccessful searches
- [x] Head node removal
- [x] Middle node removal
- [x] Final node removal
- [x] Removal of nonexistent values
- [x] List size consistency
- [x] List cleanup
- [x] Reuse after deletion
- [ ] Simulated memory allocation failure

### Build and Test Commands

    make
    make smoke
    make test
    make sanitize
    make clean

### Verification Results

| Verification | Result |
|---|---|
| Compilation with strict compiler warnings | Passed |
| Smoke tests | Passed |
| Complete functional test suite | Passed |
| AddressSanitizer | Passed |
| UndefinedBehaviorSanitizer | Passed |

All existing functional tests passed. No sanitizer diagnostics were reported during testing.

Memory allocation failure is handled by the implementation but has not yet been explicitly simulated by the test suite.

## Current Limitations

- The list currently stores integer values only.
- Appending requires traversal because no tail pointer is maintained.
- Random access is not supported.
- Reverse traversal is not supported.
- Memory allocation failure paths require additional testing.

## Future Improvements

- [ ] Introduce a tail pointer for O(1) insertion at the end.
- [ ] Implement retrieval by index.
- [ ] Implement insertion at a specified index.
- [ ] Implement removal by index.
- [ ] Implement linked list reversal.
- [ ] Implement additional edge-case tests.
- [ ] Add performance benchmarks.
- [ ] Implement a doubly linked list.

## Learning Outcomes

This milestone demonstrates practical experience with:

- Structures and pointers in C.
- Dynamic memory allocation and deallocation.
- Sequential data structure traversal.
- Pointer reassignment.
- Algorithmic time and space complexity.
- Edge-case handling.
- Automated software testing.
- Memory safety verification.
- Modular programming and technical documentation.


## Milestone Completion

The initial singly linked list implementation is complete. All six core operations are implemented and have passed the existing functional and sanitizer test suites.

This milestone establishes the foundation for subsequent data structures and algorithms in the project.