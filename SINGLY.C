#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create(int n) {
    struct node *newnode, *temp;
    int val, i;
    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &val);
        newnode->data = val;
        newnode->next = NULL;
        if(head == NULL)
            head = temp = newnode;
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }
}

void add() {
    struct node *newnode, *temp;
    int val;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data to add: ");
    scanf("%d", &val);
    newnode->data = val;
    newnode->next = NULL;
    if(head == NULL)
        head = newnode;
    else {
        temp = head;
        while(temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
}

void display() {
    struct node *temp = head;
    printf("\nLinked List: ");
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

void main() {
    int n;
    clrscr();
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    create(n);
    add();
    display();
    getch();
}
