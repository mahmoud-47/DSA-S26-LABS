#ifndef SOLUTION_H
#define SOLUTION_H

    const bool is_test_add_at_front = false;
    const bool is_test_add_at_end = false;
    const bool is_test_delete_value = false;

    struct Node{
        int val;
        Node* next;
    };

    Node* add_at_front(Node* head, int v);
    Node* add_at_end(Node* head, int v);
    Node* delete_value(Node* head, int v);
    Node* free_linked_list(Node* head);

#endif