// queue operations
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *front = NULL;
struct Node *rear = NULL;
int choice, data;
void enqueue();
void dequeue();
void display();
int main(){
    while(1){
        printf("\n---Queue Operation---\n");
        printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice!!!\n");
        }
    }
}
void enqueue(){
    struct Node *node;
    node = malloc(sizeof(struct Node));
    printf("Enter the element: ");
    scanf("%d", &data);
    node->data = data;
    node->next = NULL;
    if(rear == NULL){
        front = node;
        rear = node;
    } else{
        rear->next = node;
        rear = node;
    }
    printf("Queue after enqueue: ");
    display();
    printf("\n");
}
void dequeue(){
    if(front == NULL){
        printf("Queue Empty!!!\n");
    } else{
        struct Node *temp = front;
        printf("Deleted element: %d\n", front->data);
        front = front->next;
        if(front == NULL){
            rear = NULL;
        }
        free(temp);
    }
}
void display(){
    if(front == NULL){
        printf("Queue Empty!!!");
    } else{
        struct Node *temp = front;
        while(temp != NULL){
            printf("%d\t", temp->data);
            temp = temp->next;
        }
    }
}
