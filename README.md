# Data Structures & Algorithms in C

An independent C11 project exploring fundamental data structures, algorithms, manual memory management, algorithmic complexity and automated software testing.

This project focuses on implementing data structures from scratch to develop a deeper understanding of their internal behaviour, performance characteristics and memory management requirements. It is an independent learning project, not a distribution of university course submissions.

## Current Status

**Version 0.1.0 — Singly Linked List**

The initial singly linked list implementation is complete and has successfully passed all existing functional tests, AddressSanitizer checks and UndefinedBehaviorSanitizer checks.

Additional data structures and algorithms will be implemented incrementally as the project develops.

## Implemented Features

### Singly Linked List

- List initialization
- Insertion at the beginning
- Insertion at the end
- Linear search
- Removal of the first matching element
- Dynamic memory allocation and deallocation
- Memory allocation failure handling
- List size tracking
- Complete list cleanup
- Empty-list and duplicate-value handling

## Time and Space Complexity

| Operation | Worst-Case Time | Auxiliary Space |
|---|---|---|
| `list_init()` | O(1) | O(1) |
| `list_push_front()` | O(1) | O(1) |
| `list_push_back()` | O(n) | O(1) |
| `list_contains()` | O(n) | O(1) |
| `list_remove()` | O(n) | O(1) |
| `list_clear()` | O(n) | O(1) |

The current linked list implementation uses a head pointer without a tail pointer. A future optimization will introduce a tail pointer to achieve O(1) insertion at the end.

## Technologies and Tools

- C11
- GCC / Clang
- GNU Make
- Git and GitHub
- AddressSanitizer (ASan)
- UndefinedBehaviorSanitizer (UBSan)
- Visual Studio Code

## Project Structure

    data-structures-c/
    ├── include/
    │   └── linked_list.h
    ├── src/
    │   └── linked_list.c
    ├── tests/
    │   └── test_linked_list.c
    ├── docs/
    │   └── linked-list.md
    ├── Makefile
    ├── README.md
    ├── LICENSE
    └── .gitignore

## Build and Test

Requires a C11-compatible compiler (Clang or GCC) and Make. Sanitizer testing requires compiler support for AddressSanitizer and UndefinedBehaviorSanitizer.

    make          # Compile the project
    make smoke    # Run basic functionality tests
    make test     # Run the complete test suite
    make sanitize # Run tests with memory and undefined behaviour sanitizers
    make clean    # Remove generated build files

## Testing and Verification

The current implementation has passed the following checks:

- [x] Compilation with strict compiler warnings
- [x] Smoke tests
- [x] Complete functional test suite
- [x] AddressSanitizer checks
- [x] UndefinedBehaviorSanitizer checks
- [x] Empty-list operations
- [x] Duplicate-value handling
- [x] Negative-value handling
- [x] Head, middle and tail node removal

Compiler flags:

    -std=c11 -Wall -Wextra -Wpedantic -Werror -g

No memory safety or undefined behaviour errors were reported during the current test suite. Memory allocation failure paths have not yet been explicitly tested.

## Roadmap

- [x] Singly linked list
- [ ] Extended singly linked list operations and tail pointer optimization
- [ ] Doubly linked list
- [ ] Array-based and linked stacks
- [ ] Circular and linked queues
- [ ] Hash tables with collision handling
- [ ] Binary search trees
- [ ] AVL trees
- [ ] Binary heaps and priority queues
- [ ] Sorting algorithms
- [ ] Searching algorithms
- [ ] Static library packaging
- [ ] Example applications
- [ ] Performance benchmarking
- [ ] GitHub Actions continuous integration
- [ ] Comprehensive complexity documentation and edge-case testing

## Version History

| Version | Milestone | Status |
|---|---|---|
| v0.1.0 | Singly linked list | Completed |
| v0.2.0 | Doubly linked list | Planned |
| v0.3.0 | Stacks | Planned |
| v0.4.0 | Queues | Planned |
| v0.5.0 | Hash tables | Planned |
| v0.6.0 | Binary search trees | Planned |
| v0.7.0 | AVL trees | Planned |
| v0.8.0 | Heaps and priority queues | Planned |
| v0.9.0 | Sorting and searching | Planned |
| v1.0.0 | Benchmarking and final release | Planned |

## Documentation

Additional implementation details and function contracts are available in the [linked list documentation](docs/linked-list.md).

## Learning Objectives

- Strengthen proficiency in C programming.
- Develop a deeper understanding of pointers and dynamic memory management.
- Analyze algorithmic time and space complexity.
- Practise modular software architecture.
- Develop automated testing and debugging skills.
- Apply professional version control and documentation practices.
- Build reusable and maintainable software components.

## AI Assistance Disclosure

AI assistance was used to establish the initial project structure, example implementations, automated tests, build configuration, implementation guidance, code review and documentation.

The repository owner actively participates in implementing, reviewing, understanding and testing the data structures. This project is intended as a hands-on learning experience, with functionality verified through compilation, functional testing and sanitizer checks.

## Author

**Sheldon Dias**

Bachelor of Computing (Honours) — Software Engineering Co-op  
Area of Emphasis: Artificial Intelligence  
University of Guelph

- [GitHub](https://github.com/DocHolliday73)
- [LinkedIn](https://www.linkedin.com/in/sheldondias73/)

## License

See [LICENSE](LICENSE) for licensing information.