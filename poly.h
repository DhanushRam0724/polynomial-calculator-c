#ifndef POLY_H
#define POLY_H

typedef struct poly{
    int  coef;
    int deg;
    struct poly *next;
}Node;

Node *createNode(int  c,int d);

Node* insertPoly(Node **head,int c,int d);

void displayList(Node *head);

Node *addPoly(Node *poly1,Node *poly2);

Node *subtractPoly(Node *poly1,Node *poly2);

Node *multiplyPoly(Node *poly1,Node *poly2);

void freeList(Node *head);

#endif