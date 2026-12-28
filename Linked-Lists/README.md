# Linked lists

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Linked-Lists/`.
Compile and run one source file at a time.

## BasicLinkedList.c

**Source:** [BasicLinkedList.c](BasicLinkedList.c)

**Problem:** Build a singly linked list by inserting nodes at the beginning
and end, then print the node addresses and values.

**Logic:** `head` points to the first node. `init` creates the initial node,
`addNodeAtBegin` prepends a node, and `addNodeAtEnd` walks to the tail and
appends a node. `traverse` prints each node from head to tail.

**Program and function flowcharts:**

![Color-coded flowcharts showing main, init, insertion, and traversal flows plus the resulting list](BasicLinkedListFlow.svg)

**Implementation notes:** `addNodeAtBegin` and `addNodeAtEnd` have return type
`int`, but their successful paths do not return a value. `addNodeAtEnd` also
assumes `head` is non-NULL. Finally, `main` frees only the head node, leaving
the other allocated nodes unfreed.

---
