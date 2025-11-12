#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int val) {
    struct node* n = (struct node*)malloc(sizeof(struct node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node* root, int val) {
    if(root == NULL) return createNode(val);
    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

int height(struct node* root) {
    if(root == NULL) return 0;
    int lh = height(root->left), rh = height(root->right);
    return (lh > rh ? lh : rh) + 1;
}

int minValue(struct node* root) {
    while(root->left != NULL) root = root->left;
    return root->data;
}

void mirror(struct node* root) {
    struct node* temp;
    if(root) {
        mirror(root->left);
        mirror(root->right);
        temp = root->left;
        root->left = root->right;
        root->right = temp;
    }
}

int search(struct node* root, int key) {
    if(root == NULL) return 0;
    if(root->data == key) return 1;
    if(key < root->data) return search(root->left, key);
    else return search(root->right, key);
}

void inorder(struct node* root) {
    if(root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void main() {
    struct node* root = NULL;
    int n, val, i, key;
    clrscr();

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter values: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("\nInorder: ");
    inorder(root);

    printf("\nEnter value to insert: ");
    scanf("%d", &val);
    root = insert(root, val);

    printf("\nHeight (longest path): %d", height(root));
    printf("\nMinimum value: %d", minValue(root));

    mirror(root);
    printf("\nTree mirrored (Inorder): ");
    inorder(root);

    printf("\nEnter value to search: ");
    scanf("%d", &key);
    if(search(root, key)) printf("\nValue Found!");
    else printf("\nValue Not Found!");

    getch();
}
