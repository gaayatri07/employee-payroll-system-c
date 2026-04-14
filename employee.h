#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ?? Employee Node Structure
typedef struct node {
    int id;
    char name[50];
    float basic, hra, da, deduction, net;
    int leaves;
    struct node *next;
} node;

// ?? Linked List Structure
typedef struct LL {
    node *start;
} LL;

// ?? Function Declarations (used by all files)
node* createNode(int id, char name[], float basic, int leaves);
void insertend(LL *l);
void display(LL *l);
void search(LL *l);
void update(LL *l);
void deleteEmp(LL *l);
int count(LL *l);

#endif
