// baseline.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct Node {
    char word[50];
    int count;
    struct Node* next;
} Node;

Node* head = NULL;

void add_word(char* word) {
    Node* curr = head;

    while (curr != NULL) {
        if (strcmp(curr->word, word) == 0) {
            curr->count++;
            return;
        }
        curr = curr->next;
    }

    Node* newNode = malloc(sizeof(Node));
    strcpy(newNode->word, word);
    newNode->count = 1;
    newNode->next = head;
    head = newNode;
}

void free_list() {
    Node* curr = head;
    while (curr) {
        Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
}

int main() {
    FILE* file = fopen("test.txt", "r");
    char word[50];

    clock_t start = clock();

    while (fscanf(file, "%49s", word) == 1) {
        add_word(word);
    }

    clock_t end = clock();

    printf("Baseline time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    fclose(file);
    free_list();
    return 0;
}