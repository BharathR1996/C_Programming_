# C Programming Examples

This repository collects standalone C programs for learning C fundamentals,
arrays, linked lists, input/output, arithmetic, bit manipulation, and POSIX
threads. Each example has its own `main` function and lives under its topic
folder; compile one source file at a time.

> **Note:** These examples are educational and are not all production-ready.
> The topic guides call out known format-string mismatches, uninitialized
> values, memory-management issues, and other cases that may cause undefined
> behavior.

## Table of contents

- [Repository overview](#repository-overview)
- [Topic guides](#topic-guides)
- [Getting started](#getting-started)
- [GCC and GDB command reference](#gcc-and-gdb-command-reference)

## Repository overview

Examples are grouped by subject. Each topic README contains the problem
description, logic, flow summary, and any relevant sample output or known
implementation caveats for its examples.

| Topic folder | Contents | Guide |
|---|---|---|
| `Fundamentals-and-Types/` | 5 standalone examples: fundamentals and types | [Fundamentals and types](Fundamentals-and-Types/README.md) |
| `Arrays/` | 1 standalone example: arrays | [Arrays](Arrays/README.md) |
| `Linked-Lists/` | 1 standalone example: linked lists | [Linked lists](Linked-Lists/README.md) |
| `Input-and-Text-Output/` | 6 standalone examples: input and text output | [Input and text output](Input-and-Text-Output/README.md) |
| `Arithmetic-and-Calculations/` | 9 standalone examples: arithmetic and calculations | [Arithmetic and calculations](Arithmetic-and-Calculations/README.md) |
| `Bit-Operations-and-Registers/` | 8 standalone examples: bit operations and registers | [Bit operations and registers](Bit-Operations-and-Registers/README.md) |
| `Threads/` | 1 standalone example: threads | [Threads](Threads/README.md) |

## Topic guides

- [Fundamentals and types](Fundamentals-and-Types/README.md)
  - [MyFirstProgram.c](Fundamentals-and-Types/README.md#myfirstprogramc)
  - [VariableInC.c](Fundamentals-and-Types/README.md#variableincc)
  - [ConstantsInC.c](Fundamentals-and-Types/README.md#constantsincc)
  - [DataTypesInC.C](Fundamentals-and-Types/README.md#datatypesincc)
  - [sizeofwithoutSizeOfOperator.c](Fundamentals-and-Types/README.md#sizeofwithoutsizeofoperatorc)
- [Arrays](Arrays/README.md)
  - [ReverseArrayInPlace.c](Arrays/README.md#reversearrayinplacec)
- [Linked lists](Linked-Lists/README.md)
  - [BasicLinkedList.c](Linked-Lists/README.md#basiclinkedlistc)
- [Input and text output](Input-and-Text-Output/README.md)
  - [InputFromUser.c](Input-and-Text-Output/README.md#inputfromuserc)
  - [InputFullString.c](Input-and-Text-Output/README.md#inputfullstringc)
  - [BasicReverseCharacter.c](Input-and-Text-Output/README.md#basicreversecharacterc)
  - [NameDOBContactinC.c](Input-and-Text-Output/README.md#namedobcontactincc)
  - [PrintFandCusing#.c](Input-and-Text-Output/README.md#printfandcusingc)
  - [PrintingTriangle.c](Input-and-Text-Output/README.md#printingtrianglec)
- [Arithmetic and calculations](Arithmetic-and-Calculations/README.md)
  - [SquareAndCube.c](Arithmetic-and-Calculations/README.md#squareandcubec)
  - [BasicCalculator.c](Arithmetic-and-Calculations/README.md#basiccalculatorc)
  - [AverageGrades.c](Arithmetic-and-Calculations/README.md#averagegradesc)
  - [LargestofTwoNumbers.c](Arithmetic-and-Calculations/README.md#largestoftwonumbersc)
  - [SimpleInterest.c](Arithmetic-and-Calculations/README.md#simpleinterestc)
  - [PerimeterAndAreaofCircle.c](Arithmetic-and-Calculations/README.md#perimeterandareaofcirclec)
  - [PerimeterAndAreaofRectangle.c](Arithmetic-and-Calculations/README.md#perimeterandareaofrectanglec)
  - [SwaPVariables.c](Arithmetic-and-Calculations/README.md#swapvariablesc)
  - [WorkingWithNumbers.c](Arithmetic-and-Calculations/README.md#workingwithnumbersc)
- [Bit operations and registers](Bit-Operations-and-Registers/README.md)
  - [SetBitCount.c](Bit-Operations-and-Registers/README.md#setbitcountc)
  - [NumberIsPowerOf2.c](Bit-Operations-and-Registers/README.md#numberispowerof2c)
  - [HighestLowestSetBit.c](Bit-Operations-and-Registers/README.md#highestlowestsetbitc)
  - [Macro_SetClearToggleRead.c](Bit-Operations-and-Registers/README.md#macro_setcleartogglereadc)
  - [ReverseBitsofNumber.c](Bit-Operations-and-Registers/README.md#reversebitsofnumberc)
  - [SwapBytes.c](Bit-Operations-and-Registers/README.md#swapbytesc)
  - [LittleBigEndianConverter.c](Bit-Operations-and-Registers/README.md#littlebigendianconverterc)
  - [regWriteOnlySpecificRange.c](Bit-Operations-and-Registers/README.md#regwriteonlyspecificrangec)
- [Threads](Threads/README.md)
  - [Thread_Test.c](Threads/README.md#thread_testc)

## Getting started

Install GCC and GDB, then open a terminal in the repository directory. Compile
one source file into an executable and run it:

```sh
gcc -Wall -Wextra -g Fundamentals-and-Types/MyFirstProgram/MyFirstProgram.c -o my_first_program
./my_first_program
```

For `WorkingWithNumbers.c`, link the math library by adding `-lm` after the
source file:

```sh
gcc -Wall -Wextra -g Arithmetic-and-Calculations/WorkingWithNumbers/WorkingWithNumbers.c -lm -o working_with_numbers
```

For `Thread_Test.c`, enable POSIX thread support with `-pthread`:

```sh
gcc -Wall -Wextra -g Threads/Thread_Test/Thread_Test.c -pthread -o thread_test
./thread_test
```

The source file [SquareAndCube.c](Arithmetic-and-Calculations/SquareAndCube/SquareAndCube.c)
is grouped with the other arithmetic examples. Quote the path
[PrintFandCusing#.c](<Input-and-Text-Output/PrintFandCusing%23/PrintFandCusing%23.c>) when
using it in a shell command because `#` has special meaning in some shell
contexts:

```sh
gcc -Wall -Wextra -g 'Input-and-Text-Output/PrintFandCusing#/PrintFandCusing#.c' -o print_shapes
```

GCC treats the uppercase `.C` suffix as C++, so explicitly select C when
compiling [DataTypesInC.C](Fundamentals-and-Types/DataTypesInC/DataTypesInC.C):

```sh
gcc -x c -Wall -Wextra -g Fundamentals-and-Types/DataTypesInC/DataTypesInC.C -o data_types
```

## GCC and GDB command reference

In the examples below, replace `source.c` with the path to a source file in its
folder (for example,
`Arithmetic-and-Calculations/BasicCalculator/BasicCalculator.c`) and
`program` with the executable name you want to create. Use quotes around
filenames containing shell-special characters.

| Tool | Command prototype | Example / purpose |
|---|---|---|
| GCC | `gcc [options] source.c -o program` | `gcc -Wall -Wextra -g Arithmetic-and-Calculations/BasicCalculator/BasicCalculator.c -o calculator` compiles with common warnings and debugger information. |
| GCC | `gcc -std=c11 -Wall -Wextra source.c -o program` | Selects the C11 language standard and enables warnings. |
| GCC | `gcc -x c source.C -o program` | Forces GCC to treat a source file with uppercase `.C` suffix as C rather than C++. |
| GCC | `gcc source.c -lm -o program` | Links the math library; `-lm` follows the source/object files. |
| GCC | `./program` | Runs the executable on Linux/macOS. |
| GCC | `program.exe` | Runs an executable from Windows Command Prompt; use `.\program.exe` in PowerShell. |
| GDB | `gdb ./program` | Starts GDB with the compiled executable. |
| GDB | `break main` or `b main` | Sets a breakpoint at the start of `main`. |
| GDB | `run` or `r` | Starts or restarts the program. For input redirection: `run < input.txt`. |
| GDB | `next` or `n` | Executes the next source line without stepping into a function. |
| GDB | `step` or `s` | Executes the next source line, stepping into a function call. |
| GDB | `print expression` or `p expression` | Prints a value, for example `p result`. |
| GDB | `info locals` | Shows local variables in the current stack frame. |
| GDB | `continue` or `c` | Continues execution until the next breakpoint or program exit. |
| GDB | `backtrace` or `bt` | Shows the current call stack. |
| GDB | `quit` or `q` | Exits GDB. |

### Example debugging session

```text
$ gcc -Wall -Wextra -g Arithmetic-and-Calculations/BasicCalculator/BasicCalculator.c -o calculator
$ gdb ./calculator
(gdb) break main
(gdb) run
(gdb) next
(gdb) info locals
(gdb) continue
(gdb) quit
```
