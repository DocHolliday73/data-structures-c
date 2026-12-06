#include "linked_list.h"
#include <stdlib.h>

void list_init(LinkedList *list) {
    list->head = NULL;
    list->size = 0;
}

bool list_push_front(LinkedList *list, int value) {

    Node *node = malloc(sizeof *node);

    if (node == NULL) {
        return false;
    }
    node->value = value;
    node->next = list->head;
    list->head = node;
    list->size++;
    return true;
}

bool list_push_back(LinkedList *list, int value) {

    Node *node = malloc(sizeof(*node));

    if (node == NULL) {
        return false;
    }

    node->value = value;
    node->next = NULL;

    // If the list is empty
    if (list->head == NULL) list->head = node;

    else {
        Node *current = list->head;

        while (current->next != NULL) {
            current = current->next;
        }

        current->next = node;
    }
    list->size++;

    return true;
}

bool list_contains(const LinkedList *list, int value) {

    if (list->head == NULL) {
        return false;
    }

    const Node *current = list->head;

    while (current != NULL) {
        if (current->value == value) {
            return true;
        }
        current = current->next;
    }
    return false;
}

bool list_remove(LinkedList *list, int value) {

    Node *current = list->head;
    Node *previous = NULL;

    while (current != NULL) {
        if (current->value == value) {

            if (previous == NULL) {
                list->head = current->next;
            } else {
                previous->next = current->next;
            }

            free(current);
            list->size--;
            return true;
        }
        previous = current;
        current = current->next;
    }
    return false;
}

void list_clear(LinkedList *list) {
    Node *current = list->head;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
    list_init(list);
}
