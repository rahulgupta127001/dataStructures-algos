
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front=-1,rear=-1;

void enqueue(int x){
    if(rear==SIZE-1){
        printf("Queue Overflow\n");
        return;
    }
    if(front==-1)
        front=0;
    rear++;
    queue[rear]=x;
}

void dequeue(){
    if(front==-1 || front>rear){
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted: %d\n",queue[front]);
    front++;
    if(front>rear)
        front=rear=-1;
}

void display(){
    int i;
    if(front==-1){
        printf("Queue is Empty\n");
        return;
    }
    for(i=front;i<=rear;i++)
        printf("%d ",queue[i]);
    printf("\n");
}

int main(){
    int ch,x;
    while(1){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter value: ");
                scanf("%d",&x);
                enqueue(x);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }
}
