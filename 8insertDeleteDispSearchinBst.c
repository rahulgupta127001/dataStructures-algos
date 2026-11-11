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
void insert(struct node * root,int key){
    struct node *prev=NULL;
    while(root!=NULL){
        prev=root;
        
        if(key==root->data){
            printf("cannot insert %d bcoz its already in bst",root->data);
            return ;
        }
        else if(key<root->data){
            root=root->left;
        }
        else{
            root=root->right;
        }
    }
    struct node* new=createnode(key);
    if(key<prev->data){
        prev->left=new;
    }
    else{
        prev->right=new;
    }
}
struct node *largestinsubtree(struct node *root) {

    root = root->left;

    while (root->right != NULL) {
        root = root->right;
    }

    return root;
}
struct node *deleteNode(struct node *root, int value){
    struct node *iPre;
    if (root == NULL){
        return NULL;
    }
    if (root->left==NULL && root->right==NULL){
        free(root);
    }
    if (value < root->data){
        deleteNode(root->left,value);
    }
    else if (value > root->data){
        deleteNode(root->right,value);
    }
    else{
        iPre = largestinsubtree(root);
        root->data = iPre->data;
        deleteNode(root->left, iPre->data);
    }
}

void disp(struct node* root){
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
    


}