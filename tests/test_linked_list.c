#include "linked_list.h"
#include <stdio.h>
#include <string.h>

static int failures = 0;
#define CHECK(expr) do { \
    if (!(expr)) { \
        fprintf(stderr, "FAIL line %d: %s\n", __LINE__, #expr); \
        failures++; \
    } \
} while (0)

static void expect_list(const LinkedList *list, const int *values, size_t n) {
    CHECK(list->size == n);
    const Node *node = list->head;
    for (size_t i = 0; i < n; i++) {
        if (node == NULL) { CHECK(node != NULL); return; }
        CHECK(node->value == values[i]);
        node = node->next;
    }
    CHECK(node == NULL);
}

static void test_basics(void) {
    LinkedList list;
    list_init(&list);
    expect_list(&list, NULL, 0);
    CHECK(list_push_front(&list, 2));
    CHECK(list_push_front(&list, 1));
    const int expected[] = {1, 2};
    expect_list(&list, expected, 2);
    list_clear(&list);
    expect_list(&list, NULL, 0);
    list_clear(&list);
    expect_list(&list, NULL, 0);
}

static void test_append(void) {
    LinkedList list;
    list_init(&list);
    CHECK(list_push_back(&list, 3));
    CHECK(list_push_front(&list, -1));
    CHECK(list_push_back(&list, 3));
    const int expected[] = {-1, 3, 3};
    expect_list(&list, expected, 3);
    list_clear(&list);
}

static void test_contains(void) {
    LinkedList list;
    list_init(&list);
    CHECK(!list_contains(&list, 0));
    CHECK(list_push_front(&list, -4));
    CHECK(list_push_front(&list, 0));
    CHECK(list_contains(&list, 0));
    CHECK(list_contains(&list, -4));
    CHECK(!list_contains(&list, 7));
    list_clear(&list);
}

static void test_remove(void) {
    LinkedList list;
    list_init(&list);
    CHECK(!list_remove(&list, 7));
    CHECK(list_push_front(&list, 9));
    CHECK(list_push_front(&list, 2));
    CHECK(list_push_front(&list, 3));
    CHECK(list_push_front(&list, 2));
    CHECK(list_remove(&list, 2));
    const int a[] = {3, 2, 9};
    expect_list(&list, a, 3);
    CHECK(list_remove(&list, 2));
    const int b[] = {3, 9};
    expect_list(&list, b, 2);
    CHECK(!list_remove(&list, 7));
    expect_list(&list, b, 2);
    CHECK(list_remove(&list, 9));
    const int c[] = {3};
    expect_list(&list, c, 1);
    CHECK(list_remove(&list, 3));
    expect_list(&list, NULL, 0);
    CHECK(list_push_front(&list, 8));
    const int d[] = {8};
    expect_list(&list, d, 1);
    list_clear(&list);
}

int main(int argc, char **argv) {
    test_basics();
    if (argc == 1 || strcmp(argv[1], "--smoke") != 0) {
        test_append();
        test_contains();
        test_remove();
    }
    if (failures != 0) {
        fprintf(stderr, "%d checks failed\n", failures);
        return 1;
    }
    puts("All selected checks passed.");
    return 0;
}
