#include<stdio.h>
#include<stdlib.h>
#include "poly.h"
int main(){
    Node *poly1=NULL;
    Node *poly2=NULL;
    int choice;
    int n;

    while(1){
    printf("  Polynomail Calculator\n");
    printf("-------------------------\n");
    printf("1.Create Polynomial A\n2.Create Polynomail B\n3.Display A\n4.Display B\n5.Add ( A + B )\n6.Subtract ( A - B )\n7.Multiply ( A * B )\n8.Clear Polynomail\n9.Exit\n");
    printf("Enter you choice: ");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        printf("Enter Number of terms: ");
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            printf("Enter coefficient and degree: ");
            int c,d;
            scanf("%d %d",&c,&d);
            poly1=insertPoly(&poly1,c,d);/* code */
        }
        break;
    case 2:
        printf("Enter Number of terms: ");
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            printf("Enter coefficient and degree: ");
            int c,d;
            scanf("%d %d",&c,&d);
            poly2=insertPoly(&poly2,c,d);
        }
        break;
    case 3:
        displayList(poly1);
        break;
    case 4:
        displayList(poly2);
        break;
    case 5:
        Node *result=addPoly(poly1,poly2);
        displayList(result);
        break;
    case 6:
        Node*difference=subtractPoly(poly1,poly2);
        displayList(difference);
        break;
    case 7:
        Node*prod=multiplyPoly(poly1,poly2);
        displayList(prod);
        break;
    case 8:
        freeList(poly1);
        freeList(poly2);
        freeList(result);
        freeList(difference);
        break;
    case 9:
        printf("Exit\n");
        exit(0);
    default:
        printf("Invalid Choice!\n");
        break;
    }
    }

    return 0;
}