// 12. AVL Tree (Insertion, Deletion, Search)
#include <stdio.h>
#include <stdlib.h>

struct Node { int data, h; struct Node *left, *right; };

int height(struct Node* n) { return n ? n->h : 0; }
int max(int a, int b) { return a > b ? a : b; }
int getBal(struct Node* n) { return n ? height(n->left) - height(n->right) : 0; }

struct Node* newNode(int v) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL; n->h = 1;
    return n;
}

struct Node* rightRotate(struct Node* y) {
    struct Node *x = y->left, *T2 = x->right;
    x->right = y; y->left = T2;
    y->h = max(height(y->left), height(y->right)) + 1;
    x->h = max(height(x->left), height(x->right)) + 1;
    return x;
}

struct Node* leftRotate(struct Node* x) {
    struct Node *y = x->right, *T2 = y->left;
    y->left = x; x->right = T2;
    x->h = max(height(x->left), height(x->right)) + 1;
    y->h = max(height(y->left), height(y->right)) + 1;
    return y;
}

struct Node* balance(struct Node* r) {
    r->h = 1 + max(height(r->left), height(r->right));
    int b = getBal(r);
    if (b > 1 && getBal(r->left) >= 0) return rightRotate(r);                                  // LL
    if (b > 1 && getBal(r->left) < 0) { r->left = leftRotate(r->left); return rightRotate(r); } // LR
    if (b < -1 && getBal(r->right) <= 0) return leftRotate(r);                                 // RR
    if (b < -1 && getBal(r->right) > 0) { r->right = rightRotate(r->right); return leftRotate(r); } // RL
    return r;
}

struct Node* insert(struct Node* r, int v) {
    if (!r) return newNode(v);
    if (v < r->data) r->left = insert(r->left, v);
    else if (v > r->data) r->right = insert(r->right, v);
    else return r;
    return balance(r);
}

struct Node* deleteNode(struct Node* r, int v) {
    if (!r) return r;
    if (v < r->data) r->left = deleteNode(r->left, v);
    else if (v > r->data) r->right = deleteNode(r->right, v);
    else {
        if (!r->left || !r->right) {
            struct Node* t = r->left ? r->left : r->right;
            free(r);
            r = t;
        } else {
            struct Node* t = r->right;
            while (t->left) t = t->left;          // inorder successor
            r->data = t->data;
            r->right = deleteNode(r->right, t->data);
        }
    }
    if (!r) return r;
    return balance(r);
}

int search(struct Node* r, int v) {
    if (!r) return 0;
    if (r->data == v) return 1;
    return v < r->data ? search(r->left, v) : search(r->right, v);
}

void preorder(struct Node* r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}

int main() {
    struct Node* root = NULL;
    int a[] = {10, 20, 30, 40, 50, 25};
    for (int i = 0; i < 6; i++) root = insert(root, a[i]);
    printf("Preorder: "); preorder(root);
    printf("\nSearch 25: %s", search(root, 25) ? "Found" : "Not Found");
    root = deleteNode(root, 40);
    printf("\nAfter deleting 40: "); preorder(root);
    printf("\n");
    return 0;
}
