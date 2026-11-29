// 11. Binary Search Tree (Insert, Delete, Search)
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node* newNode(int v) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL;
    return n;
}

struct Node* insert(struct Node* r, int v) {
    if (!r) return newNode(v);
    if (v < r->data) r->left = insert(r->left, v);
    else if (v > r->data) r->right = insert(r->right, v);
    return r;
}

struct Node* minNode(struct Node* r) {
    while (r && r->left) r = r->left;
    return r;
}

struct Node* deleteNode(struct Node* r, int v) {
    if (!r) return r;
    if (v < r->data) r->left = deleteNode(r->left, v);
    else if (v > r->data) r->right = deleteNode(r->right, v);
    else {
        if (!r->left) return r->right;
        if (!r->right) return r->left;
        struct Node* t = minNode(r->right);
        r->data = t->data;
        r->right = deleteNode(r->right, t->data);
    }
    return r;
}

int search(struct Node* r, int v) {
    if (!r) return 0;
    if (r->data == v) return 1;
    return v < r->data ? search(r->left, v) : search(r->right, v);
}

void inorder(struct Node* r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

int main() {
    struct Node* root = NULL;
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, a[i]);
    printf("Inorder: "); inorder(root);
    printf("\nSearch 40: %s", search(root, 40) ? "Found" : "Not Found");
    root = deleteNode(root, 50);
    printf("\nAfter deleting 50: "); inorder(root);
    printf("\n");
    return 0;
}
