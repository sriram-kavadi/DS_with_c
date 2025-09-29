#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void insertionBegin(struct node **head, int data) {
    struct node *new = malloc(sizeof(struct node));
    new->data = data;
    new->next = *head;
    *head = new;
}

void insertionEnd(struct node **head, int data) {
    struct node *new = malloc(sizeof(struct node));
    new->data = data;
    new->next = NULL;
    if (*head == NULL) {
        *head = new;
        return;
    }
    struct node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = new;
}

void insertionAt(struct node **head, int data, int position) {
    struct node *new = malloc(sizeof(struct node));
    new->data = data;
    new->next = NULL;
    if (position == 1) {
        new->next = *head;
        *head = new;
        return;
    }
    int i = 1;
    struct node *temp = *head;
    while (i < position - 1 && temp != NULL) {
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position is out of range :/\n");
        free(new);
        return;
    }
    new->next = temp->next;
    temp->next = new;
}

void deleteBegin(struct node **head) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    struct node *temp = *head;
    *head = (*head)->next;
    free(temp);
}

void deleteEnd(struct node **head) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct node *temp = *head, *prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
}

void deleteAt(struct node **head, int position) {
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    if (position == 1) {
        struct node *temp = *head;
        *head = (*head)->next;
        free(temp);
        return;
    }
    struct node *temp = *head, *prev = NULL;
    int i = 1;
    while (i < position && temp != NULL) {
        prev = temp;
        temp = temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position is out of range\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void printNodes(struct node *temp) {
    if (temp == NULL) {
        printf("The linked list is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *head = NULL;
    int choice, data, position;
    do {
        printf("\n----- Linked List Menu -----\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at position\n");
        printf("7. Print list\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insertionBegin(&head, data);
                break;
            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertionEnd(&head, data);
                break;
            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &position);
                insertionAt(&head, data, position);
                break;
            case 4:
                deleteBegin(&head);
                break;
            case 5:
                deleteEnd(&head);
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d", &position);
                deleteAt(&head, position);
                break;
            case 7:
                printNodes(head);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice, try again.\n");
        }
    } while (choice != 0);

    return 0;
}