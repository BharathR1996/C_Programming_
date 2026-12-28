# Fundamentals and types

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Fundamentals-and-Types/`.
Compile and run one source file at a time.

## MyFirstProgram.c

**Problem:** Print a greeting to the terminal.

**Logic:** Call `printf` twice: once for `Hello World!!!` with a newline and
once for `Hi Bharath here`.

**Flow:** Start → print first greeting → print second greeting → End.

**Sample output:**

```text
Hello World!!!
Hi Bharath here
```

The second line has no trailing newline in the program. This example declares
`void main()`, which is not standard C; `int main(void)` is the portable form.

---

## VariableInC.c

**Problem:** Demonstrate storing and printing a person's name and age using
variables.

**Logic:** Initialize a string and an integer, then print them with `%s` and
`%d` format specifiers.

**Flow:** Start → initialize name and age → print values → End.

**Sample output:** The final `printf` passes the name string to `%d`, which
expects an integer. That mismatch causes undefined behavior, so there is no
portable, reliable output for the last line. The first three lines are:

```text
There once was a man named John
He was 35 Years old.
He really liked the name John
```

---

## ConstantsInC.c

**Problem:** Show that ordinary variables can change while `const` variables
are read-only.

**Logic:** Print an integer, change it, print it again, then print two constants
and literal values.

**Flow:** Start → print variable → update and print variable → print constants
and literals → End.

**Sample output:**

```text
5
8
5
8
90
Hello
```

---

## DataTypesInC.C

**Problem:** Demonstrate integer, floating-point, character, and string
variables and their `printf` format specifiers.

**Logic:** Initialize an `int`, `float`, `char`, and character array; print
each value with `%d`, `%f`, `%c`, and `%s`.

**Flow:** Start → initialize example values → print each using its matching
specifier → End.

**Sample output:**

```text
Hello "This program is very important"
The variable of type integer is storing 25
The variable of type float is storing 5.800000
The variable of type char is storing A
The variable of type phrase is storing My Name is Bharath
My Favourite number is 500
```

## sizeofwithoutSizeOfOperator.c

**Problem:** Find the size of a variable without using the `sizeof` operator.

**Logic:** Form a pointer to the byte after the variable and subtract the
variable's starting address. The pointers are cast to `char *` so the
subtraction is measured in bytes rather than in elements of the variable's
type.

**Flow:** Start → declare a `uint32_t` variable → calculate and print its size
in bytes → End.

---
