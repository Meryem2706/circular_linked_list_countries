#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char country[50];
    struct Node *next;
};

void insertEnd(struct Node **head, char name[]) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->country, name);
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void removeDuplicates(struct Node *head) {
    struct Node *curr = head;
    struct Node *runner, *dup;

    while (curr != NULL && curr->next != NULL) {
        runner = curr;
        while (runner->next != NULL) {
            if (strcmp(curr->country, runner->next->country) == 0) {
                dup = runner->next;
                runner->next = runner->next->next;
                free(dup);
            } else {
                runner = runner->next;
            }
        }
        curr = curr->next;
    }
}

void insertSortedCircular(struct Node **cHead, char name[]) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    strcpy(newNode->country, name);

    if (*cHead == NULL) {
        newNode->next = newNode;
        *cHead = newNode;
        return;
    }

    struct Node *curr = *cHead;

    if (strcmp(name, (*cHead)->country) < 0) {
        while (curr->next != *cHead) {
            curr = curr->next;
        }
        curr->next = newNode;
        newNode->next = *cHead;
        *cHead = newNode;
        return;
    }

    while (curr->next != *cHead && strcmp(curr->next->country, name) < 0) {
        curr = curr->next;
    }
    newNode->next = curr->next;
    curr->next = newNode;
}

void displayAfterCountry(struct Node *cHead, char startCountry[]) {
    if (cHead == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *curr = cHead;
    struct Node *found = NULL;

    do {
        if (strcmp(curr->country, startCountry) == 0) {
            found = curr;
            break;
        }
        curr = curr->next;
    } while (curr != cHead);

    if (found == NULL) {
        printf("Country not found in the list.\n");
        return;
    }

    printf("\nCountries after %s in alphabetical order:\n", startCountry);
    struct Node *temp = found->next;
    if (temp == found) {
        printf("No other countries in the list.\n");
        return;
    }

    while (temp != found) {
        printf("%s\n", temp->country);
        temp = temp->next;
    }
}

int main() {
    struct Node *mainHead = NULL;
    struct Node *circularHead = NULL;
    char input[50];

    printf("Enter countries (type 'exit' to finish):\n");
    while (1) {
        scanf("%s", input);
        if (strcmp(input, "exit") == 0) {
            break;
        }
        insertEnd(&mainHead, input);
    }

    removeDuplicates(mainHead);

    struct Node *temp = mainHead;
    while (temp != NULL) {
        insertSortedCircular(&circularHead, temp->country);
        temp = temp->next;
    }

    printf("\nEnter the starting country: ");
    scanf("%s", input);
    displayAfterCountry(circularHead, input);

    return 0;
}