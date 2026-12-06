// circular queue operations
#include <stdio.h>
#include <stdlib.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
int choice, element;
void enqueue();
void dequeue();
void display();
int main(){
    while(1){
        printf("\n---Circular Queue Operation---\n");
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
    if((rear + 1) % MAX == front){
        printf("Circular Queue Overflow!!!\n");
        return;
    }
    printf("Enter the element: ");
    scanf("%d", &element);
    if(front == -1){
        front = 0;
        rear = 0;
    } else{
        rear = (rear + 1) % MAX;
    }
    queue[rear] = element;
    printf("Queue after enqueue: ");
    display();
    printf("\n");
}
void dequeue(){
    if(front == -1){
        printf("Circular Queue Empty!!!\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front]);
    if(front == rear){
        front = -1;
        rear = -1;
    } else{
        front = (front + 1) % MAX;
    }
}
void display(){
    if(front == -1){
        printf("Circular Queue Empty!!!");
        return;
    }
    int i = front;
    while(1){
        printf("%d\t", queue[i]);
        if(i == rear){
            break;
        }
        i = (i + 1) % MAX;
    }
}
