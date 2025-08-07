#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

typedef struct linked_list{
    Node *head;
}NumList;

Node *createNode(int value){
    Node *temp = (Node *)malloc(sizeof(Node));
    temp->data = value;
    temp->next = NULL;
    
    return temp;
}

//กลับหลังมาหน้า
void prepend(NumList *list, int value) {
    Node *new_node = createNode(value);
    new_node->next = list->head;
    list->head = new_node;
}

//check number in link list
bool checknumber(Node *head, int x){
    while(head != NULL){
        if(head->data == x){
            return true;
        }
        head = head->next;
    }
    return false;
}

//แทรกตรงที่มีเลขนั้นอยู่ 
void process_merge(Node *base_head, int value, Node *insert_node) {
    Node *head = base_head;

    while (head != NULL) {
        if (head->data == value) {
            Node *to_insert = NULL;
            Node *insert_tail = NULL;

            Node *current = insert_node;
            while (current != NULL) {
                if (!checknumber(base_head, current->data)) {
                    Node *new_node = createNode(current->data);
                    if (to_insert == NULL) {
                        to_insert = new_node;
                        insert_tail = new_node;
                    } else {
                        insert_tail->next = new_node;
                        insert_tail = new_node;
                    }
                }
                current = current->next;
            }

            if (to_insert != NULL) {
                insert_tail->next = head->next;
                head->next = to_insert;
            }
            break;
        }
        head = head->next;
    }
}



void printList(Node *head) {
    while (head != NULL) {
        printf("%d", head->data);
        head = head->next;
        if(head != NULL){
            printf(" ");
        }
        
    }
    printf("\n");
}

void freeList(Node *head) {
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main(){
    int num;
    scanf("%d",&num);

    int value;
    NumList numberlist = {NULL};

    while (scanf("%d", &value) && value != 0) {
        prepend(&numberlist, value); 
    }

    for(int i = 0;i < num-1;i++){
        NumList temp = {NULL};
        while (scanf("%d", &value) && value != 0) {
            prepend(&temp, value);
        }
        
        if (temp.head != NULL && checknumber(numberlist.head, temp.head->data)) {
            process_merge(numberlist.head, temp.head->data, temp.head);
        }

        freeList(temp.head);
    }
    
    printList(numberlist.head);
    return 0;
}