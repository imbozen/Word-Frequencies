// optimized.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define TABLE_SIZE 10007

typedef struct Node {
    char word[50];
    int count;
    struct Node* next;
} Node;

Node* table[TABLE_SIZE] = {NULL};

unsigned int hash(char* word) {
    unsigned int h = 0;
    while (*word) {
        h = (h * 31) + *word++;
    }
    return h % TABLE_SIZE;
}

void add_word(char* word) {
    unsigned int index = hash(word);
    Node* curr = table[index];

    while (curr) {
        if (strcmp(curr->word, word) == 0) {
            curr->count++;
            return;
        }
        curr = curr->next;
    }

    Node* newNode = malloc(sizeof(Node));
    strcpy(newNode->word, word);
    newNode->count = 1;
    newNode->next = table[index];
    table[index] = newNode;
}

void free_table() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Node* curr = table[i];
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            free(temp);
        }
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

    printf("Optimized time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    fclose(file);
    free_table();
    return 0;
}