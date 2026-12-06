# Milestone 1: singly linked list

The list owns its nodes. `head` points to the first node, and `size` equals the number of reachable nodes. An empty list has a null head and size zero. Every successful insertion increments size once; every successful removal decrements it once. A failed allocation or absent removal target must leave the list unchanged.

The scaffold contains `list_init`, `list_push_front` and `list_clear` as AI-assisted reference examples. Complete these functions in `src/linked_list.c`:

| Operation | Expected behavior | Worst-case time |
|---|---|---|
| `list_push_back` | Allocate a node, append it after the last node (or set head for an empty list). | O(n) |
| `list_contains` | Traverse until a matching value is found or the end is reached. | O(n) |
| `list_remove` | Delete and free only the first matching node; handle head, middle and tail. | O(n) |

Each operation uses O(1) auxiliary space (excluding allocated nodes). `list_push_front` is O(1); `list_clear` is O(n). The design intentionally omits a tail pointer, so appending requires traversal.

## Acceptance criteria

1. `make test` passes all tests.
2. `make sanitize` finishes successfully without sanitizer diagnostics.
3. Explain ownership, allocation failure, duplicate handling and why the list is traversed when appending.
4. Review staged files using `git diff --staged` before committing.

The supplied tests cover empty lists, ordering, negative/zero values, duplicates, missing targets, head/middle/tail removal and reuse after deletion. Allocation failure is specified but is not simulated by the current tests.
