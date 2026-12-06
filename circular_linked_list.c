// circular linked list
#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head = NULL;
int choice, data;
void insert_beginning();
void insert_end();
void insert_pos();
void delete_pos();
void display();
int main(){
    while(1){
        printf("\n---Circular Linked List---\n");
        printf("1.Insert at beginning\n2.Insert at end\n3.Insert at any pos\n4.Delete\n5.Display\n6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            insert_beginning();
            break;
        case 2:
            insert_end();
            break;
        case 3:
            insert_pos();
            break;
        case 4:
            delete_pos();
            break;
        case 5:
            display();
            break;
        case 6:
            exit(0);
        default:
            printf("Invalid choice!!!\n");
        }
    }
}
void insert_beginning(){
    struct node *new = malloc(sizeof(struct node));
    printf("Enter the element: ");
    scanf("%d", &data);
    new->data = data;
    if(head == NULL){
        head = new;
        new->next = head;
    } else{
        struct node *temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        new->next = head;
        head = new;
        temp->next = head;
    }
}
void insert_end(){
    struct node *new = malloc(sizeof(struct node));
    printf("Enter the element: ");
    scanf("%d", &data);
    new->data = data;
    if(head == NULL){
        head = new;
        new->next = head;
    } else{
        struct node *temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        temp->next = new;
        new->next = head;
    }
}
void insert_pos(){
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if(head == NULL || pos == 1){
        insert_beginning();
        return;
    }
    struct node *new = malloc(sizeof(struct node));
    printf("Enter the element: ");
    scanf("%d", &data);
    new->data = data;
    struct node *temp = head;
    for(int i = 1; temp->next != head && i < pos - 1; i++){
        temp = temp->next;
    }
    new->next = temp->next;
    temp->next = new;
}
void delete_pos(){
    int pos;
    if(head == NULL){
        printf("Empty!!!\n");
        return;
    }
    printf("Enter the position: ");
    scanf("%d", &pos);
    struct node *temp = head;
    if(pos == 1){
        if(temp->next == head){
            free(temp);
            head = NULL;
        } else{
            while(temp->next != head){
                temp = temp->next;
            }
            struct node *del = head;
            head = head->next;
            temp->next = head;
            free(del);
        }
    } else{
        for(int i = 1; temp->next != head && i < pos - 1; i++){
            temp = temp->next;
        }
        if(temp->next == head){
            printf("Invalid position!!!\n");
        } else{
            struct node *del = temp->next;
            temp->next = del->next;
            free(del);
        }
    }
}
void display(){
    if(head == NULL){
        printf("Empty!!!\n");
        return;
    }
    struct node *temp = head;
    do{
        printf("%d\t", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("\n");
}
