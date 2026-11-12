
#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head=NULL;

void insertBeginning(int data){
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=head;
    if(head!=NULL)
        head->prev=newnode;
    head=newnode;
}

void insertEnd(int data){
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL){
        newnode->prev=NULL;
        head=newnode;
        return;
    }
    struct node *temp=head;
    while(temp->next!=NULL)
        temp=temp->next;
    temp->next=newnode;
    newnode->prev=temp;
}

void insertIndex(int data,int index){
    if(index==0){
        insertBeginning(data);
        return;
    }
    struct node *temp=head;
    for(int i=0;i<index-1 && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("Invalid index\n");
        return;
    }
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=temp->next;
    newnode->prev=temp;
    if(temp->next!=NULL)
        temp->next->prev=newnode;
    temp->next=newnode;
}

void deleteBeginning(){
    if(head==NULL){
        printf("List is empty\n");
        return;
    }
    struct node *temp=head;
    head=head->next;
    if(head!=NULL)
        head->prev=NULL;
    free(temp);
}

void deleteEnd(){
    if(head==NULL){
        printf("List is empty\n");
        return;
    }
    struct node *temp=head;
    if(head->next==NULL){
        head=NULL;
        free(temp);
        return;
    }
    while(temp->next!=NULL)
        temp=temp->next;
    temp->prev->next=NULL;
    free(temp);
}

void deleteIndex(int index){
    if(head==NULL || index<0){
        printf("Invalid index\n");
        return;
    }
    if(index==0){
        deleteBeginning();
        return;
    }
    struct node *temp=head;
    for(int i=0;i<index && temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("Invalid index\n");
        return;
    }
    temp->prev->next=temp->next;
    if(temp->next!=NULL)
        temp->next->prev=temp->prev;
    free(temp);
}

void search(int data){
    struct node *temp=head;
    int index=0;
    while(temp!=NULL){
        if(temp->data==data){
            printf("Element found at index %d\n",index);
            return;
        }
        temp=temp->next;
        index++;
    }
    printf("Element not found\n");
}

void displayForward(){
    struct node *temp=head;
    if(head==NULL){
        printf("List is empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

void displayBackward(){
    if(head==NULL){
        printf("List is empty\n");
        return;
    }
    struct node *temp=head;
    while(temp->next!=NULL)
        temp=temp->next;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->prev;
    }
    printf("\n");
}

int main(){
    int choice,data,index;
    while(1){
        printf("\n1.Insert Beginning\n2.Insert End\n3.Insert Index\n4.Delete Beginning\n5.Delete End\n6.Delete Index\n7.Search\n8.Display Forward\n9.Display Backward\n10.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter data: ");
                scanf("%d",&data);
                insertBeginning(data);
                break;
            case 2:
                printf("Enter data: ");
                scanf("%d",&data);
                insertEnd(data);
                break;
            case 3:
                printf("Enter data and index: ");
                scanf("%d%d",&data,&index);
                insertIndex(data,index);
                break;
            case 4:
                deleteBeginning();
                break;
            case 5:
                deleteEnd();
                break;
            case 6:
                printf("Enter index: ");
                scanf("%d",&index);
                deleteIndex(index);
                break;
            case 7:
                printf("Enter element: ");
                scanf("%d",&data);
                search(data);
                break;
            case 8:
                displayForward();
                break;
            case 9:
                displayBackward();
                break;
            case 10:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}
