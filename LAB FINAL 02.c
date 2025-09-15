//SET- A
#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* tree(int x){
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
void postorder(struct node* root){ 
    if (root!=NULL){
        printf("%d ", root->data);
        postorder(root->left);
        postorder(root->right);
    
    }
}
int main(){
    struct node* root=tree(8);
    root->left=tree(3);
    root->left->left=tree(1);
    root->left->right=tree(6);
    root->left->right->left = tree(4);
    root->left->right->right = tree(7);
    root->right=tree(10);
    root->right->right = tree(14);
    root->right->right->left = tree(13);
    printf("Postorder: ");
    postorder(root);
}