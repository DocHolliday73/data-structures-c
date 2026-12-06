#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <stdbool.h>
#include <stddef.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    size_t size;
} LinkedList;

/* All functions expect a valid, initialized list (except list_init).
 * Allocation failure must leave the list unchanged.
 * remove deletes only the first matching value.
 */
void list_init(LinkedList *list);
bool list_push_front(LinkedList *list, int value);
bool list_push_back(LinkedList *list, int value);
bool list_contains(const LinkedList *list, int value);
bool list_remove(LinkedList *list, int value);
void list_clear(LinkedList *list);

#endif
