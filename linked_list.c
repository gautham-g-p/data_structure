// singly linked list operations
#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head = NULL;
int choice, data;
void insert_beginning();
void insert_pos();
void insert_end();
void delete_beginning();
void delete_pos();
void delete_end();
void modify();
void display();
int main(){
    while(1){
        printf("\n---Linked List Operations---");
        printf("\n1.Insert\n2.Delete\n3.Modify\n4.Display\n5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice){
        case 1:
            printf("\n1.Beginning\n2.Any pos\n3.End: ");
            printf("\nEnter your choice: ");
            scanf("%d", &choice);
            switch(choice){
            case 1:
                insert_beginning();
                break;
            case 2:
                insert_pos();
                break;
            case 3:
                insert_end();
                break;
            default:
                printf("Invalid choice!!!");
            }
            break;
        case 2:
            printf("\n1.Beginning\n2.Any pos\n3.End: ");
            printf("\nEnter your choice: ");
            scanf("%d", &choice);
            switch(choice){
            case 1:
                delete_beginning();
                break;
            case 2:
                delete_pos();
                break;
            case 3:
                delete_end();
                break;
            default:
                printf("Invalid choice!!!");
            }
            break;
        case 3:
            modify();
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice!!!");
            break;
        }
    }
}
void display(){
    if(head == NULL){
        printf("Empty!!!");
    } else{
        struct node *temp;
        temp = head;
        while(temp!=NULL){
            printf("%d\t", temp->data);
            temp = temp->next;
        }
    }
}
void insert_beginning(){
    if(head == NULL){
        struct node *new;
        new = malloc(sizeof(struct node));
        head = new;
        printf("\nEnter the data: ");
        scanf("%d", &data);
        new->data = data;
        new->next = NULL;
    } else{
        struct node *new;
        new = malloc(sizeof(struct node));
        struct node *temp;
        temp = head;
        head = new;
        printf("Enter element: ");
        scanf("%d", &new->data);
        new->next = temp;
    }
}
void insert_pos(){
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if(pos == 1){
        insert_beginning();
        return;
    }
    struct node *temp = head;
    for(int i = 1; i < pos - 1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid position!!!");
    } else{
        struct node *new = malloc(sizeof(struct node));
        printf("Enter element: ");
        scanf("%d", &new->data);
        new->next = temp->next;
        temp->next = new;
    }
}
void insert_end(){
    struct node *new = malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d", &new->data);
    new->next = NULL;
    if(head == NULL){
        head = new;
    } else{
        struct node *temp = head;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = new;
    }
}
void delete_beginning(){
    if(head == NULL){
        printf("Empty!!!");
    } else{
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
}
void delete_pos(){
    int pos;
    if(head == NULL){
        printf("Empty!!!");
        return;
    }
    printf("Enter the position: ");
    scanf("%d", &pos);
    if(pos == 1){
        delete_beginning();
        return;
    }
    struct node *temp = head;
    for(int i = 1; i < pos - 1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL || temp->next == NULL){
        printf("Invalid position!!!");
    } else{
        struct node *del = temp->next;
        temp->next = del->next;
        free(del);
    }
}
void delete_end(){
    if(head == NULL){
        printf("Empty!!!");
    } else if(head->next == NULL){
        free(head);
        head = NULL;
    } else{
        struct node *temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
    }
}
void modify(){
    int pos;
    if(head == NULL){
        printf("Empty!!!");
        return;
    }
    printf("Enter position to modify: ");
    scanf("%d", &pos);
    struct node *temp = head;
    for(int i = 1; i < pos && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid position!!!");
    } else{
        printf("Enter new element: ");
        scanf("%d", &temp->data);
    }
}
