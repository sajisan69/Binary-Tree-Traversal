#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Function to create a new node and insert at end
void insertAtEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

// Function to delete from beginning
void deleteFromBeginning() {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return;
    }
    struct Node* temp = head;
    head = head->next;
    printf("Deleted from beginning: %d\n", temp->data);
    free(temp);
}

// Function to delete from end
void deleteFromEnd() {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return;
    }

    struct Node *temp = head, *prev;

    // If only one node
    if (head->next == NULL) {
        printf("Deleted from end: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }

    printf("Deleted from end: %d\n", temp->data);
    prev->next = NULL;
    free(temp);
}

// Function to delete from a given position (1-based)
void deleteFromPosition(int pos) {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return;
    }

    if (pos == 1) {
        deleteFromBeginning();
        return;
    }

    struct Node *temp = head, *prev;
    for (int i = 1; i < pos && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position.\n");
        return;
    }

    prev->next = temp->next;
    printf("Deleted from position %d: %d\n", pos, temp->data);
    free(temp);
}

// Function to display the linked list
void display() {
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function to demonstrate all deletion types
int main() {
    // Insert some nodes
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(50);

    display(); // 10 -> 20 -> 30 -> 40 -> 50

    deleteFromBeginning(); // Deletes 10
    display();             // 20 -> 30 -> 40 -> 50

    deleteFromEnd();       // Deletes 50
    display();             // 20 -> 30 -> 40

    deleteFromPosition(2); // Deletes 30
    display();             // 20 -> 40

    deleteFromPosition(5); // Invalid position

    return 0;
}

