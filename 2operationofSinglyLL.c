#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void LinkedlistTransversal(struct node*ptr){
    while(ptr!=NULL){
        printf("Element:%d\n",ptr->data);
        ptr=ptr->next;
    }
}

struct node*InsertAtBeginning(struct node*head,int data){
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=head;
    head=ptr;
    LinkedlistTransversal(head);
    return head;
}

struct node*InsertAtEnd(struct node*head,int data){
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node *p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    LinkedlistTransversal(head);
    return head;
}

struct node*InsertafterElement(struct node*head,int data,int exElement)
{
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node *p=head;
    struct node *q=head->next;
  while(p->data!=exElement){
    p=p->next;
    q=q->next;
  }
  ptr->next=p->next;
  p->next=ptr;   
    LinkedlistTransversal(head);
    return head;
}

struct node*DeleteAtBeginning(struct node*head)
{
    struct node*ptr=head;
    head=head->next;
    free(ptr);
    LinkedlistTransversal(head);
    return head;
}

struct node*DeleteAtEnd(struct node*head)
{
    struct node*p=head;
    struct node*q=head->next;
    while(q->next != NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    LinkedlistTransversal(head);
    return head;  
}

struct node*DeletebyValue(struct node*head, int value)
{
    struct node*p = head;
    struct node*q = head->next;
    while(q->data!=value && q->next != NULL){
        p = p->next;
        q = q->next;
    }
    if(q->data==value){
        p->next=q->next;
        free(q);
    }
    LinkedlistTransversal(head);
    return head;
}

 void SearchElement(struct node*head, int value)
 {
    int found=0;
    while(head->next != NULL){
        head=head->next;
        if(head->data==value){
            found=1;
        }

    }
    if(found==1){
        printf("The element %d is found",value);
    }
    else{
        printf("The element %d is not found!!",value);
    }
}

int main() {
    struct node *head = NULL, *temp, *newnode;
    int n, i;

    printf(" number no of  nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode =(struct node*) malloc(sizeof(struct node));

        printf("entertr data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
    }
    // Printing element wwithout any modification
     LinkedlistTransversal(head);
    int choice;
    while(1){


    printf("\n---MENU---\n");
    printf("type 1 for insert a node at beginning\n");
    printf("type 2 for insert a node at end\n");
    printf("type 3 for insert an element after an existing element\n");
    printf("typeo4 for delete a node at beginning\n");
    printf("type 5 for delete a node at the end\n");
    printf("type 6 for delete a node which contains given element\n");
    printf("type 7 to search an element\n");
    printf("type 8 for exit from the linked list\n");

    scanf("%d",&choice);

    switch(choice){

        case 1:{
            int newData;
            printf("Enter the data for new node: ");
            scanf("%d",&newData);
            head = InsertAtBeginning(head,newData);
           
        }

        case 2:{
            int newData;
            printf("Enter the data for new node: ");
            scanf("%d",&newData);
            head = InsertAtEnd(head,newData);
            
        }

        case 3:{
            int exElement,newData;
            printf("Enter the existing element: ");
            scanf("%d",&exElement);

            printf("Enter the data for new node: ");
            scanf("%d",&newData);

            head = InsertafterElement(head,newData,exElement);
            
        }

        case 4:{
            head = DeleteAtBeginning(head);
            
        }

        case 5:{
            head = DeleteAtEnd(head);
           
        }

        case 6:{
            int exElement;
            printf("Enter the element to delete: ");
            scanf("%d",&exElement);

            head = DeletebyValue(head,exElement);
            
        }

        case 7:{
            int x;
            printf("Enter the element for searching: ");
            scanf("%d",&x);

            SearchElement(head,x);
            
        }

        case 8:{
            printf("Exiting...\n");
            break;
            return 0;
        }

        default:{
            printf("Invalid Input!!\n");
        }
    }

}
    return 0;
}