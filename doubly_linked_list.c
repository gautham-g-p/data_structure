// doubly linked list
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node *head = NULL;
struct Node *tail = NULL;
int choice, data;
void create();
void insert_beginning();
void insert_pos();
void insert_end();
void delete_beginning();
void delete_pos();
void delete_end();
void display();
int main(){
    while(1){
        printf("\n---Doubly Linked List---\n");
        printf("1.Create\n2.Insert\n3.Delete\n4.Display\n5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            create();
            break;
        case 2:
            printf("---Insert---\n1.Beginning\n2.Any pos\n3.End\nEnter your choice: ");
            scanf("%d", &choice);
            switch(choice){
            case 1: insert_beginning(); break;
            case 2: insert_pos(); break;
            case 3: insert_end(); break;
            default: printf("Invalid choice!!!\n");
            }
            break;
        case 3:
            printf("---Delete---\n1.Beginning\n2.Any pos\n3.End\nEnter your choice: ");
            scanf("%d", &choice);
            switch(choice){
            case 1: delete_beginning(); break;
            case 2: delete_pos(); break;
            case 3: delete_end(); break;
            default: printf("Invalid choice!!!\n");
            }
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice!!!\n");
        }
    }
}
void create(){
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        struct Node *node = malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &data);
        node->data = data;
        node->next = NULL;
        node->prev = NULL;
        if(head == NULL){
            head = node;
            tail = node;
        } else{
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }
}
void insert_beginning(){
    struct Node *node = malloc(sizeof(struct Node));
    printf("Enter the element: ");
    scanf("%d", &data);
    node->data = data;
    node->prev = NULL;
    node->next = head;
    if(head != NULL){
        head->prev = node;
    } else{
        tail = node;
    }
    head = node;
}
void insert_pos(){
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if(pos == 1){
        insert_beginning();
        return;
    }
    struct Node *temp = head;
    for(int i = 1; i < pos - 1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid position!!!\n");
    } else{
        struct Node *node = malloc(sizeof(struct Node));
        printf("Enter the element: ");
        scanf("%d", &data);
        node->data = data;
        node->next = temp->next;
        node->prev = temp;
        if(temp->next != NULL){
            temp->next->prev = node;
        } else{
            tail = node;
        }
        temp->next = node;
    }
}
void insert_end(){
    struct Node *node = malloc(sizeof(struct Node));
    printf("Enter the element: ");
    scanf("%d", &data);
    node->data = data;
    node->next = NULL;
    node->prev = tail;
    if(tail != NULL){
        tail->next = node;
    } else{
        head = node;
    }
    tail = node;
}
void delete_beginning(){
    if(head == NULL){
        printf("Empty!!!\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    if(head != NULL){
        head->prev = NULL;
    } else{
        tail = NULL;
    }
    free(temp);
}
void delete_pos(){
    int pos;
    if(head == NULL){
        printf("Empty!!!\n");
        return;
    }
    printf("Enter the position: ");
    scanf("%d", &pos);
    if(pos == 1){
        delete_beginning();
        return;
    }
    struct Node *temp = head;
    for(int i = 1; i < pos && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid position!!!\n");
    } else{
        if(temp->prev != NULL) temp->prev->next = temp->next;
        if(temp->next != NULL) temp->next->prev = temp->prev;
        if(temp == tail) tail = temp->prev;
        free(temp);
    }
}
void delete_end(){
    if(tail == NULL){
        printf("Empty!!!\n");
        return;
    }
    struct Node *temp = tail;
    tail = tail->prev;
    if(tail != NULL){
        tail->next = NULL;
    } else{
        head = NULL;
    }
    free(temp);
}
void display(){
    int dir;
    if(head == NULL){
        printf("Empty!!!\n");
        return;
    }
    printf("1.Start\n2.End\nChoose: ");
    scanf("%d", &dir);
    if(dir == 1){
        struct Node *temp = head;
        while(temp != NULL){
            printf("%d\t", temp->data);
            temp = temp->next;
        }
    } else if(dir == 2){
        struct Node *temp = tail;
        while(temp != NULL){
            printf("%d\t", temp->data);
            temp = temp->prev;
        }
    } else{
        printf("Invalid choice!!!");
    }
    printf("\n");
}
