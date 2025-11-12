#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL, *tail = NULL;

void create(int n) {
    struct node *newnode;
    int val, i;
    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &val);
        newnode->data = val;
        newnode->next = NULL;
        newnode->prev = tail;
        if(head == NULL)
            head = newnode;
        else
            tail->next = newnode;
        tail = newnode;
    }
}

void add() {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    int val;
    printf("Enter data to add: ");
    scanf("%d", &val);
    newnode->data = val;
    newnode->next = NULL;
    newnode->prev = tail;
    if(head == NULL)
        head = newnode;
    else
        tail->next = newnode;
    tail = newnode;
}

void display() {
    struct node *temp = head;
    printf("\nDoubly Linked List: ");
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
