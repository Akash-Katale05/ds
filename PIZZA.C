#include <stdio.h>
#include <conio.h>
#define MAX 5

int queue[MAX], front = -1, rear = -1;

void addOrder(int order) {
    if(rear == MAX - 1)
        printf("\nQueue Full! No more orders.\n");
    else {
        if(front == -1) front = 0;
        queue[++rear] = order;
        printf("Order %d added.\n", order);
    }
}

void serveOrder() {
    if(front == -1 || front > rear)
        printf("\nNo orders to serve.\n");
    else
        printf("Order %d served.\n", queue[front++]);
}

void display() {
    int i;
    if(front == -1 || front > rear)
        printf("\nNo pending orders.\n");
    else {
        printf("\nPending Orders: ");
        for(i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    }
}

void main() {
    int ch, order;
    clrscr();
    do {
        printf("\n1.Add Order  2.Serve Order  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1: printf("Enter order number: "); scanf("%d", &order); addOrder(order); break;
            case 2: serveOrder(); break;
            case 3: display(); break;
        }
    } while(ch != 4);
    getch();
}
