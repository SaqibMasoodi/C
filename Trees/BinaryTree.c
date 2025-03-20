// LL implemetation of trees
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data)
{

    struct node *new;
    new = (struct node *)malloc(sizeof(struct node));

    new->data = data;
    new->left = NULL;
    new->right = NULL;
    return new;
}

void preTraversal(struct node *tree) {
    if (tree != NULL) {
        printf("%d ", tree->data);
        preTraversal(tree->left);
        preTraversal(tree->right);
    }
}

void inTraversal(struct node *tree) {
    if (tree != NULL) {
        inTraversal(tree->left);  
        printf("%d ", tree->data);
        inTraversal(tree->right); 
    }
}

void postTraversal(struct node *tree) { 
    if (tree != NULL) {
        postTraversal(tree->left);  
        postTraversal(tree->right); 
        printf("%d ", tree->data);
    }
}


int main()
{
    struct node *R = createNode(5);
    struct node *R2 = createNode(7);
    struct node *R3 = createNode(10);

    R->left = R2;
    R->right = R3;
}
