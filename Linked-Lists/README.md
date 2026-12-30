# Linked lists

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Linked-Lists/`.
Compile and run one source file at a time.

## BasicLinkedList.c

**Source:** [BasicLinkedList.c](BasicLinkedList.c)

**Problem:** Build a singly linked list by inserting nodes at the beginning
and end, search for values, delete a matching node, and print the node
addresses and values.

**Logic:** `head` points to the first node. `init` creates the initial node,
`addNodeAtBegin` prepends a node, and `addNodeAtEnd` walks to the tail and
appends a node. `findElement` searches from the head through the tail,
`insertNode` adds a node after the first matching value, `deleteNode` relinks
the list around the first matching node, and `traverse` prints each remaining
node from head to tail. The example reports whether each matching search value
is present and displays the list after deletion and insertion.

**Program and function flowcharts:**

![Color-coded flowcharts showing main, init, insertion, and traversal flows plus the resulting list](BasicLinkedListFlow.svg)

**Implementation notes:** `addNodeAtBegin` and `addNodeAtEnd` have return type
`int`, but their successful paths do not return a value. `addNodeAtEnd` also
assumes `head` is non-NULL. `insertNode` assumes the key exists and allocates
after the first matching node. `deleteNode` assumes the value exists and does
not support deleting the head node safely. The example does not provide a
function to free the complete list, so it currently leaves allocated nodes
unfreed before exit.

**Compile and run:**

```sh
mkdir -p build/Linked-Lists
gcc -std=c11 -Wall -Wextra -g -I Linked-Lists \
  -c Linked-Lists/sll-lib/sll.c \
  -o build/Linked-Lists/sll.o
ar rcs build/Linked-Lists/libsll.a build/Linked-Lists/sll.o
gcc -std=c11 -Wall -Wextra -g -I Linked-Lists \
  Linked-Lists/BasicLinkedList.c build/Linked-Lists/libsll.a \
  -o build/Linked-Lists/basic_linked_list
./build/Linked-Lists/basic_linked_list
```

**Executed output:** Memory addresses vary per run. The example reports node
addresses and values, finds `501`, does not find `102`, deletes `501`, inserts
`701` after `100`, and prints the final list. GCC also reports
`-Wreturn-type` warnings for `addNodeAtBegin`, `addNodeAtEnd`, `deleteNode`,
and `insertNode`.

For the complete compiler warnings, program output, and commit/push log, see
[Executed terminal transcript](../README.md#executed-terminal-transcript).

---
