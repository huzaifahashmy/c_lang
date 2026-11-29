// 10. Binary Tree Traversals (Inorder, Preorder, Postorder)
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* create(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

void inorder(struct Node* r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}
void preorder(struct Node* r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}
void postorder(struct Node* r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

int main() {
    struct Node* root = create(1);
    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);

    printf("Inorder: ");    inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\n");
    return 0;
}
