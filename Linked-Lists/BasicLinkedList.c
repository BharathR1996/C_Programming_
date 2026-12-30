#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

/* Each node stores an integer and a pointer to the next node. */
typedef struct node {
    int data;
    struct node *nextNode;
}node_t;

/* Points to the first node, or NULL when the list is empty. */
node_t *head = NULL;

/* Create the initial node; return an error if the list already exists or allocation fails. */
int init(int data)
{
    /* Do not replace an existing list. */
    if(head)
    {
        printf("List already initialized\n");
        return -1;
    }

    /* Allocate and initialize the first node. */
    head = malloc(sizeof(node_t));
    if(head == NULL)
    {
        printf("Memory allocation has failed\n");
        return -2;
    }
    
    head->nextNode = NULL;
    head->data = data;

    return 0;
}

/* Add a node before the current head of the list. */
int addNodeAtBegin(int data)
{
    node_t *ptr = NULL;

    /* Allocate the new node before changing the list. */
    ptr = malloc(sizeof(node_t));
    if(ptr == NULL)
    {
        printf("Memory allocation has failed\n");
        return -2;
    }

    /* Point the new node at the old head, then update the head pointer. */
    ptr->nextNode = head;
    ptr->data = data;
    head = ptr;
}

/* Walk to the last node and attach a newly allocated node after it. */
int addNodeAtEnd(int data)
{
    node_t *traverse = NULL;
    node_t *newNode = NULL;

    /* The list must already contain a node for this traversal to be valid. */
    printf("Traversing to the end of the list\n");
    for(traverse = head;traverse->nextNode != NULL; traverse = traverse->nextNode)
    {
        printf("%p: %d\n", traverse, traverse->data);
    }

    printf("%p: %d\n"
           "Pointing to the last element of List\n", traverse, traverse->data);

    /* Allocate and initialize the node before linking it into the list. */
    newNode = (node_t *)malloc(sizeof(node_t));
    if(newNode == NULL)
    {
        printf("Memory allocation has failed\n");
        return -2;
    }

    newNode->data = data;
    traverse->nextNode = newNode;
    newNode->nextNode = NULL;

}

/* Visit each node from head to tail and print its address and value. */
void traverse(void)
{
    node_t *traverse = NULL;

    for(traverse = head; traverse != NULL; traverse = traverse->nextNode)
    {
        printf("%p: %d\n", traverse, traverse->data);
    }
}

bool findElement(int data)
{
    node_t *findElement = NULL;

    /* Search from the head until the value is found or the list ends. */
    for(findElement = head; findElement != NULL; findElement = findElement->nextNode)
    {
        if(findElement->data == data)
        {
            return true;
        }
    }
    return false;
}

/* Remove the first matching node and free it after relinking its neighbors. */
int deleteNode(int data)
{
    node_t *current = NULL;
    node_t *previous = NULL;

    /* Stop at the matching node; this example expects the value to exist. */
    for(current = head;current->data != data; current = current->nextNode)
    {
        previous = current;
    }
    previous->nextNode = current->nextNode;
    free(current);
}

/* Insert a new node immediately after the first node with the matching key. */
int insertNode(int key, int data)
{
    node_t *current = NULL;
    node_t *newNode = NULL;

    /* Search for the key before allocating and linking the new node. */
    for(current = head; current->data != key; current = current->nextNode);
    if(current != NULL)
    {
        newNode = (node_t *)malloc(sizeof(node_t));
        if(newNode == NULL)
        {
            printf("Memory allocation failed!\n");
            return -1;
        }
        newNode->data = data;
        newNode->nextNode = current->nextNode;
        current->nextNode = newNode;
    }
}

int main()
{
    /* Start the list with 100, then prepend 101 and 201. */
    init(100);
    addNodeAtBegin(101);
    addNodeAtBegin(201);

    /* Append 501 and 502 to the tail. */
    addNodeAtEnd(501);
    addNodeAtEnd(502);

    traverse();

    printf("is 501 present? %d\n", findElement(501));
    printf("is 102 present? %d\n", findElement(102));

    deleteNode(501);
    printf("A Node holding value 501 was deleted\n");
    traverse();

    insertNode(100, 701);
    printf("A Node is inserted\n");

    traverse();

    /* Release the head node before exiting. */
    free(head);
    return 0;
}