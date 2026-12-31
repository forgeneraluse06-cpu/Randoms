#include <stdio.h>
#include <stdlib.h>

// each node has data, a left child and a right child
struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// function to create a new node
struct node* createnode(int value)
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->left = NULL;      // no children at first
    newnode->right = NULL;
    return newnode;
}

// left, root, right
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// root, left, right
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// left, right, root
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    // creating the root
    struct node *root = createnode(50);

    // level 1
    root->left = createnode(30);
    root->right = createnode(70);

    // level 2
    root->left->left = createnode(20);
    root->left->right = createnode(40);
    root->right->left = createnode(60);
    root->right->right = createnode(80);

    printf("INORDER TRAVERSAL   : ");
    inorder(root);

    printf("\nPREORDER TRAVERSAL  : ");
    preorder(root);

    printf("\nPOSTORDER TRAVERSAL : ");
    postorder(root);

    printf("\n");
    return 0;
}