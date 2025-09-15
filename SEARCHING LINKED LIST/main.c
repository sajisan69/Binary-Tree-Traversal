//Searching of Singly Linked List in C
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    struct Node *head = NULL, *newnode, *temp;
    int choice = 1, key;

    // Create linked list
    while (choice) {
        newnode = (struct Node*) malloc(sizeof(struct Node));
        if (newnode == NULL) {
            printf("Memory not allocated\n");
            break;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newnode;
        }

        printf("Do you want to continue (1 = Yes / 0 = No)? ");
        scanf("%d", &choice);
    }

    // Display linked list
    printf("\nLinked List: ");
    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    // Search for a value
    printf("Enter value to search: ");
    scanf("%d", &key);

    temp = head;
    int found = 0, pos = 1;
    while (temp != NULL) {
        if (temp->data == key) {
            printf("%d found at position %d\n", key, pos);
            found = 1;
            break;  // Stop at first match
        }
        temp = temp->next;
        pos++;
    }

    if (!found) {
        printf("%d not found in the list.\n", key);
    }

    return 0;
}
