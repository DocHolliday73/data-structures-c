# Data Structures & Algorithms in C

An independent practice project exploring data structures, algorithms, manual memory management and testing in C11. This is a new project, not a distribution of course submissions.

## Status

**Work in progress.** The initial linked-list scaffold, example functions, tests and build configuration were generated with AI assistance. The remaining implementation is to be completed and verified by the repository owner. No unfinished modules are claimed as implemented.

## Build and test

Requires a C11 compiler (Clang or GCC) and Make.

```sh
make          # compile
make smoke    # check the supplied example functions
make test     # full suite: expected to fail until TODOs are implemented
make sanitize # full suite with AddressSanitizer and UndefinedBehaviorSanitizer
make clean
```

## Roadmap

- [ ] Singly linked list (in progress)
- [ ] Doubly linked list
- [ ] Stacks and queues
- [ ] Hash table with collision handling
- [ ] Binary search tree and AVL tree
- [ ] Binary heaps
- [ ] Sorting and searching algorithms
- [ ] Complexity documentation and edge-case testing

See [the first implementation milestone](docs/linked-list.md) for the function contracts and exercises.
