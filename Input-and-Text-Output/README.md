# Input and text output

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Input-and-Text-Output/`.
Compile and run one source file at a time.

## InputFromUser.c

**Problem:** Read a grade, a one-word name, an age, and a GPA from standard
input, then display them.

**Logic:** Prompt for each value and read it with `scanf`. `%s` reads only up
to whitespace, so a name containing spaces is truncated.

**Flow:** Start → read grade → read name → read age → read GPA → print values
→ End.

**Sample input:** `A`, `Alex`, `21`, `3.8`.

**Sample output:**

```text
Enter your Grade:
Your Grade is A
Enter your name: Your Name is Alex
Enter your Age:
You are 21 years old
Enter your gpa:
Your gpa is 3.800000
```

---

## InputFullString.c

**Problem:** Read and print a name containing spaces.

**Logic:** `fgets` reads up to the buffer capacity (including spaces) from
standard input. The newline from pressing Enter is retained in the buffer.

**Flow:** Start → prompt for name → read line with `fgets` → print line → End.

**Sample input:** `Alex Morgan`.

**Sample output:**

```text
Enter the name:
Your Name is Alex Morgan
```

---

## BasicReverseCharacter.c

**Problem:** Print three fixed characters in reverse order.

**Logic:** Store `X`, `M`, and `L` in separate character variables, then pass
them to `printf` in forward order and reverse order.

**Flow:** Start → initialize characters → print original and reversed order
→ End.

**Sample output:**

```text
The reverse of XML is LMX
```

---

## NameDOBContactinC.c

**Problem:** Print a sample name, date of birth, and mobile number in aligned
labels.

**Logic:** Use three `printf` calls with fixed text.

**Flow:** Start → print name → print DOB → print mobile number → End.

**Sample output:**

```text
Name    : Alexandra Abramov
DOB     : Jan 19, 1996
Mobile  : 99-9999999999
```

---

## PrintFandCusing#.c

**Problem:** Print two fixed patterns made from `#` characters.

**Logic:** Each `printf` call emits one line; `\n` moves to the next line.

**Flow:** Start → print first pattern → print blank line → print second pattern
→ End.

**Sample output:**

```text
######
#
#
####
#
#
#

    ######
 ##        ##
#
#
#
#
#
 ##        ##
    ######
```

---

## PrintingTriangle.c

**Problem:** Print a small right-triangle-like outline using slash, vertical
bar, and underscore characters.

**Logic:** Print four fixed rows of characters.

**Flow:** Start → print four pattern rows → End.

**Sample output:**

```text
   /|
  / |
 /  |
/___|
```
