#include <stdio.h>
#include "sll.h"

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

    return 0;
}