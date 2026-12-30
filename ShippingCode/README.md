# Shipping code

This folder is a standalone copy of the complete linked-list project.
For the matching project overview, problem description, logic, implementation
notes, and flowcharts, see the original
[Linked-Lists README](../Linked-Lists/README.md).

## Package contents

- [BasicLinkedList.c](BasicLinkedList.c)
- [BasicLinkedListFlow.svg](BasicLinkedListFlow.svg)
- [sll.h](sll.h)
- [sll-lib/sll.c](sll-lib/sll.c)

## Build and run

Run these commands from inside `ShippingCode/`:

```sh
mkdir -p build
gcc -std=c11 -Wall -Wextra -g -c sll-lib/sll.c -o build/sll.o
ar rcs build/libsll.a build/sll.o
gcc -std=c11 -Wall -Wextra -g BasicLinkedList.c build/libsll.a -o build/basic_linked_list
./build/basic_linked_list
```

These commands create `build/`, compile `sll-lib/sll.c` into an object file
and static archive, link `BasicLinkedList.c`, and run `basic_linked_list`.

## Release checks

Before shipping, run:

```sh
git --no-pager diff --check
git --no-pager diff --stat
git --no-pager status --short --branch
./build/basic_linked_list
```

Stage only source, documentation, and logs:

```sh
git add README.md BasicLinkedList.c BasicLinkedListFlow.svg \
  sll.h sll-lib
git --no-pager diff --cached --check
git --no-pager diff --cached --stat
git commit -m "Update linked-list documentation and shipping workflow"
git push origin master
```

Do not commit `build/` output, `libsll.a`, `.o` files, or executables.

## Executed terminal transcript

```text
$ cd ShippingCode
$ mkdir -p build
$ gcc -std=c11 -Wall -Wextra -g -c sll-lib/sll.c -o build/sll.o
sll-lib/sll.c: In function 'addNodeAtBegin':
warning: control reaches end of non-void function [-Wreturn-type]
sll-lib/sll.c: In function 'addNodeAtEnd':
warning: control reaches end of non-void function [-Wreturn-type]
sll-lib/sll.c: In function 'deleteNode':
warning: control reaches end of non-void function [-Wreturn-type]
sll-lib/sll.c: In function 'insertNode':
warning: control reaches end of non-void function [-Wreturn-type]
$ ar rcs build/libsll.a build/sll.o
$ gcc -std=c11 -Wall -Wextra -g BasicLinkedList.c build/libsll.a -o build/basic_linked_list
$ ./build/basic_linked_list
Traversing to the end of the list
<address>: 201
<address>: 101
<address>: 100
Pointing to the last element of List
Traversing to the end of the list
<address>: 201
<address>: 101
<address>: 100
<address>: 501
Pointing to the last element of List
<address>: 201
<address>: 101
<address>: 100
<address>: 501
<address>: 502
is 501 present? 1
is 102 present? 0
A Node holding value 501 was deleted
<address>: 201
<address>: 101
<address>: 100
<address>: 502
A Node is inserted
<address>: 201
<address>: 101
<address>: 100
<address>: 701
<address>: 502
```

Memory addresses are process-specific and will change between executions.
