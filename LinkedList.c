#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void free_node(Node **p_node){
    if (!p_node){
        return;
    } else if (!*p_node){
        return;
    }
    Node *delete = *p_node;
    *p_node = delete -> next;
    free(delete);
}

