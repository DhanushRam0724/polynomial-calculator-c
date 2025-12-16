#include "poly.h"
#include<stdio.h>
#include<stdlib.h>

Node *createNode(int c,int d){
    Node *newNode=(Node*)malloc(sizeof(Node));
    if(newNode==NULL){
        printf("Memory allocation failed!\n");
        return NULL;
    }
    newNode->coef=c;
    newNode->deg=d;
    newNode->next=NULL;
    return newNode;
}

Node *insertPoly(Node **head,int c,int d){
    Node *temp=*head;
    Node *prev=NULL;

    if(*head==NULL){
        *head=createNode(c,d);
        return *head;
    }

    while (temp!=NULL && temp->deg > d)
    {
        prev=temp;
        temp=temp->next;
    }

    if(temp!=NULL && temp->deg==d){
        temp->coef+=c;

        if(temp->coef==0){
            if(prev==NULL)
            *head=temp->next;
            else
            prev->next=temp->next;
        free(temp);
        }
        return *head;
    }
    
    Node *newNode=createNode(c,d);
    if(prev==NULL){
        newNode->next=*head;
        *head=newNode;
    }
    else{
        newNode->next=temp;
        prev->next=newNode;
    }
    return *head;
}

void displayList(Node *head){
    if(head==NULL){
        printf("Empty Polynomial\n");
        return;
    }
    Node *temp=head;
    while(temp!=NULL){
        printf("%dx^%d ",temp->coef,temp->deg);
        temp=temp->next;
        if(temp!=NULL){
            printf("+ ");
        }
    }
    printf("\n");
}

Node *addPoly(Node *poly1,Node *poly2){
    Node *sum=NULL;

    while(poly1!=NULL && poly2!=NULL){
        if(poly1->deg > poly2->deg){
            sum=insertPoly(&sum,poly1->coef,poly1->deg);
            poly1=poly1->next;
        }
        else if(poly1->deg < poly2->deg){
           sum=insertPoly(&sum,poly2->coef,poly2->deg);
            poly2=poly2->next;
        }
        else{
            int summation=poly1->coef+poly2->coef;
            sum=insertPoly(&sum,summation,poly1->deg);
            poly1=poly1->next;
            poly2=poly2->next;
        }
    }
    while(poly1!=NULL){
        sum=insertPoly(&sum,poly1->coef,poly1->deg);
        poly1=poly1->next;
    }

    while(poly2!=NULL){
        sum=insertPoly(&sum,poly2->coef,poly2->deg);
        poly2=poly2->next;
    }
    return sum;
}

Node *subtractPoly(Node *poly1,Node *poly2){
    Node *diff=NULL;

    while(poly1!=NULL && poly2!=NULL){
        if(poly1->deg > poly2->deg){
            diff=insertPoly(&diff,poly1->coef,poly1->deg);
            poly1=poly1->next;
        }
        else if(poly1->deg < poly2->deg){
            diff=insertPoly(&diff,poly2->coef,poly2->deg);
            poly2=poly2->next;
        }
        else{
            int difference=poly1->coef-poly2->coef;
            diff=insertPoly(&diff,difference,poly1->deg);
            poly1=poly1->next;
            poly2=poly2->next;
        }
    }
    while(poly1!=NULL){
        diff=insertPoly(&diff,poly1->coef,poly1->deg);
        poly1=poly1->next;
    }

    while(poly2!=NULL){
        diff=insertPoly(&diff,poly2->coef,poly2->deg);
        poly2=poly2->next;
    }
    return diff;
}

Node *multiplyPoly(Node *poly1,Node *poly2){
    Node *product=NULL;
    Node *p,*q;
        for(p=poly1;p!=NULL;p=p->next){
            for(q=poly2;q!=NULL;q=q->next){
                int c,d;
                c=p->coef*q->coef;
                d=p->deg+q->deg;
                product=insertPoly(&product,c,d);
            }
        }
    return product;
}

void freeList(Node* head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}   
