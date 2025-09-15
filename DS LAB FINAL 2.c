#include<stdio.h>
struct node{
    int x;
    struct node* left;
    struct node* right;
}
struct node* left=NULL;
struct node* right=NULL;
struct node *tree(int x){
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newnode;
}
void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
int main()
{
    struct node* root=tree(8);
    root->left=tree(3);
    root->left->left=tree(1);
    root->left->right=tree(6);
    root->left->right->left=tree(4);
    root->left->right->right=tree(7);
    root->right=tree(10);
    root->right->right=tree(14);
    root->right->right->left=tree(13);
    printf("Postorder : ");
    postorder(root);
    return 0;
}
