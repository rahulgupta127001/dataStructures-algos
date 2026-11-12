
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *top=NULL;
void push(int x){
    struct node *newnode=malloc(sizeof(struct node));
    if(newnode==NULL){
        printf("Memory Overflow\n");
        return;
    }
    newnode->data=x;
    newnode->next=top;
    top=newnode;
}
void pop(){
    if(top==NULL){
        printf("Stack Underflow\n");
        return;
    }
    struct node *temp=top;
    printf("Deleted: %d\n",top->data);
    top=top->next;
    free(temp);
}
void display(){
    if(top==NULL){
        printf("Stack is Empty\n");
        return;
    }
    struct node *temp=top;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main(){
    int ch,x;
    while(1){
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter value: ");
                scanf("%d",&x);
                push(x);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid Choice\n");
        }
    }
}
