# Arithmetic and calculations

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Arithmetic-and-Calculations/`.
Compile and run one source file at a time.

## SquareAndCube.c

**Source:** [SquareAndCube/SquareAndCube.c](SquareAndCube/SquareAndCube.c)

**Problem:** Read an integer and calculate its square and cube.

**Logic:** Read `input_data`, then calculate `input_data * input_data` and
`input_data * input_data * input_data`.

**Flow:** Start → read integer → calculate square and cube → print results
→ End.

**Sample input:** `5`.

**Sample output:**

```text
Enter the Input value:
The Square of the input value is 25 and cube is 125
```

---

## BasicCalculator.c

**Problem:** Add two user-provided numbers.

**Logic:** Read two `double` values, add them, and print the result to two
decimal places.

**Flow:** Start → read first number → read second number → add → print result
→ End.

**Sample input:** `12.5`, `3.25`.

**Sample output:**

```text
Enter the first Number:
Enter the second Number:
The result is: 15.75
```

---

## AverageGrades.c

**Problem:** Calculate the average of three grades.

**Logic:** Read three floating-point grades, add them, and divide the sum by
three.

**Flow:** Start → read three grades → sum grades → divide sum by 3 → print
average → End.

**Sample input:** `80`, `90`, `70`.

**Sample output:**

```text
Enter the Grade 1 value:
Enter the Grade 2 value:
Enter the Grade 3 value:
The average of the Grades are: 80.000000
```

---

## LargestofTwoNumbers.c

**Problem:** Compare two integers and print which is larger.

**Logic:** If `Num1 > Num2`, print `Num1`; otherwise print `Num2`. When the
values are equal, the current code also reports `Num2` as largest.

**Flow:** Start → read two integers → is `Num1 > Num2`? → yes: print `Num1`;
no: print `Num2` → End.

**Sample input:** `17`, `29`.

**Sample output:**

```text
Enter the Value of Num1:
Enter the Value of Num2:
Num2 = 29 is the largest of the two numbers
```

---

## SimpleInterest.c

**Problem:** Calculate simple interest from principal, number of periods, and
rate.

**Logic:** Read `P`, `N`, and `R`, then calculate `(P * N * R) / 100`.

**Flow:** Start → read P, N, R → calculate simple interest → print result
→ End.

**Sample input:** `1000 2 5`.

**Sample output:**

```text
Enter the value of P, N and R:
 The Simple Interest is: 100.000000
```

---

## PerimeterAndAreaofCircle.c

**Problem:** Calculate the circumference (called perimeter in the output) and
area of a circle for an integer radius.

**Logic:** Use `2 * 3.14 * radius` for circumference and
`3.14 * radius * radius` for area.

**Flow:** Start → read radius → calculate circumference and area → print both
→ End.

**Sample input:** `3`.

**Sample output:**

```text
Enter the radius of the circle:
Perimeter of the Circle = 18.840000
Area of the circle = 28.260000
```

---

## PerimeterAndAreaofRectangle.c

**Problem:** Calculate the perimeter and area of a rectangle.

**Logic:** Use the fixed dimensions `height = 7` and `width = 5`.
Perimeter is `2 * height + 2 * width`; area is `height * width`.

**Flow:** Start → set height and width → calculate perimeter and area → print
both → End.

**Sample output:**

```text
Perimeter of the rectangle = 24 inches
Area of the rectangle = 35 square inches
```

---

## SwaPVariables.c

**Problem:** Swap two integer values without using a temporary variable.

**Logic:** Read `var_1` and `var_2`; use addition and subtraction assignments
to exchange their values.

**Flow:** Start → read two integers → add values into first → subtract to
recover second and first → print swapped values → End.

**Sample input:** `7 11`.

**Sample output:**

```text
Enter the values of Variable 1 and 2:
The data stored in variable1 is 7 variable2 is 11
 The values entered are swapped
 variable1 =11
 variable2 = 7
```

The addition-based method can overflow for sufficiently large integer inputs.

---

## WorkingWithNumbers.c

**Problem:** Demonstrate arithmetic conversions and math-library functions
including `pow`, `sqrt`, `ceil`, and `floor`.

**Logic:** Print results from integer and floating-point arithmetic, then call
the math functions. The program should be linked with `-lm`.

**Flow:** Start → print arithmetic examples → call and print math functions
→ End.

**Output note:** This source passes values to `printf` that do not match the
format specifiers (for example, an `int` with `%f` and a `double` with `%d`).
These mismatches cause undefined behavior, so an execution transcript cannot
be treated as a reliable expected output. Use matching argument types and
format specifiers before relying on its results.
