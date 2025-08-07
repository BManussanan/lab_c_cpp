#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

Node* createCircle(int num) {
    Node* head = (Node*)malloc(sizeof(Node));
    head->data = 1;
    Node* prev = head;

    for (int i = 2; i <= num; i++) {
        Node* temp = (Node*)malloc(sizeof(Node));
        temp->data = i;
        prev->next = temp;
        prev = temp;
    }
    prev->next = head;
    return head;
}

Node* removeNode(Node* last, Node* curr, int* result, int* index) {
    last->next = curr->next;
    result[(*index)++] = curr->data;
    Node* next = curr->next;
    free(curr);
    return next;
}

int main() {
    int num, x;
    scanf("%d %d", &num, &x);

    Node* head = createCircle(num);
    Node* curr = head;
    Node* last = head;

    while (last->next != head) {
        last = last->next;
    }

    int* result = (int*)malloc(sizeof(int) * num);
    int index = 0;

    int left = num;
    while (left--) {
        int step = x % (left + 1);
        if (step == 0) step = left + 1;

        for (int i = 1; i < step; i++) {
            last = curr;
            curr = curr->next;
        }

        curr = removeNode(last, curr, result, &index);
    }

    for (int i = 0; i < num; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}