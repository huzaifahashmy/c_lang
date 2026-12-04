// 5. Doubly Linked List - insertion, deletion and search
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

void insertBegin(int val)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;
}

void insertEnd(int val)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head;

    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL)
    {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

void deleteBegin()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deleteEnd()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    if (temp->prev != NULL)
        temp->prev->next = NULL;
    else
        head = NULL; // it was the only node

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void search(int key)
{
    struct Node *temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("%d found at position %d\n", key, pos);
            return;
        }

        temp = temp->next;
        pos++;
    }

    printf("%d not found\n", key);
}

void display()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    printf("Forward:  ");

    while (temp->next != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("%d\n", temp->data);

    // temp is now the last node, go back using prev
    printf("Backward: ");

    while (temp->prev != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    }

    printf("%d\n", temp->data);
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertBegin(5);

    display();

    search(20);
    search(50);

    deleteBegin();
    deleteEnd();

    display();

    return 0;
}
