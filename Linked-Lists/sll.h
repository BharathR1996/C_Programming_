#ifndef SINGLE_LINKED_LIST_H
#define SINGLE_LINKED_LIST_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

/* Create the initial node; return an error if the list already exists or allocation fails. */
int init(int data);

/* Add a node before the current head of the list. */
int addNodeAtBegin(int data);

/* Walk to the last node and attach a newly allocated node after it. */
int addNodeAtEnd(int data);

/* Visit each node from head to tail and print its address and value. */
void traverse(void);

bool findElement(int data);

/* Remove the first matching node and free it after relinking its neighbors. */
int deleteNode(int data);

/* Insert a new node immediately after the first node with the matching key. */
int insertNode(int key, int data);

#endif