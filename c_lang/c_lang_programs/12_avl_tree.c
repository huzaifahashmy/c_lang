// 12. AVL Tree - insertion, deletion and search
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    int height;
    struct Node *left;
    struct Node *right;
};

int height(struct Node *n)
{
    if (n == NULL)
        return 0;

    return n->height;
}

int max(int a, int b)
{
    if (a > b)
        return a;

    return b;
}

struct Node *createNode(int val)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = val;
    newNode->height = 1;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int getBalance(struct Node *n)
{
    if (n == NULL)
        return 0;

    return height(n->left) - height(n->right);
}

struct Node *rightRotate(struct Node *y)
{
    struct Node *x = y->left;
    struct Node *t = x->right;

    x->right = y;
    y->left = t;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

struct Node *leftRotate(struct Node *x)
{
    struct Node *y = x->right;
    struct Node *t = y->left;

    y->left = x;
    x->right = t;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

// update height and fix the node if it is unbalanced
struct Node *balanceNode(struct Node *root)
{
    int balance;

    root->height = max(height(root->left), height(root->right)) + 1;

    balance = getBalance(root);

    // Left Left case
    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    // Left Right case
    if (balance > 1 && getBalance(root->left) < 0)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // Right Right case
    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    // Right Left case
    if (balance < -1 && getBalance(root->right) > 0)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

struct Node *insert(struct Node *root, int val)
{
    if (root == NULL)
        return createNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    else
        return root; // no duplicates

    return balanceNode(root);
}

struct Node *deleteNode(struct Node *root, int key)
{
    struct Node *temp;

    if (root == NULL)
        return NULL;

    if (key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {
        // node with no child or one child
        if (root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // node with two children: copy smallest value from right subtree
        temp = root->right;
        while (temp->left != NULL)
            temp = temp->left;

        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return balanceNode(root);
}

void search(struct Node *root, int key)
{
    while (root != NULL)
    {
        if (key == root->data)
        {
            printf("%d found\n", key);
            return;
        }
        else if (key < root->data)
        {
            root = root->left;
        }
        else
        {
            root = root->right;
        }
    }

    printf("%d not found\n", key);
}

void preorder(struct Node *root)
{
    if (root != NULL)
    {
        printf("%d  ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main()
{
    struct Node *root = NULL;

    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    printf("Preorder: ");
    preorder(root);
    printf("\n");

    search(root, 25);
    search(root, 60);

    root = deleteNode(root, 40);
    root = deleteNode(root, 50);

    printf("After deleting 40 and 50: ");
    preorder(root);
    printf("\n");

    return 0;
}
