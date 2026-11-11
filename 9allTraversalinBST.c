#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* createnode(int data){
    struct node * n;
    n=(struct node *)malloc(sizeof(struct node));
    n->data=data;
    n->left=NULL;
    n->right=NULL;
    return n;
}
//preorder
void preorder(struct node * root){
    if(root!=NULL){
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}}
//postorder
void postorder(struct node * root){
    if(root!=NULL){
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}}
//inorder
void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
        
    }
}

int main(){
  //tree 4-1,6 and from 1-5,2
   struct node *p=createnode(4);
   struct node *p1=createnode(1);
   struct node *p2=createnode(6);
   struct node *p3=createnode(5);
   struct node *p4=createnode(2);
   p->right=p2;
   p->left=p1;
   p1->left=p3;
   p1->right=p4;
   preorder(p);
   printf("\n");
   postorder(p);
   printf("\n");
   inorder(p); 


}