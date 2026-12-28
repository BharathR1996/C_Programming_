# Bit operations and registers

[Back to the repository overview](../README.md)

This guide documents the standalone C examples in `Bit-Operations-and-Registers/`.
Compile and run one source file at a time.

## SetBitCount.c

**Problem:** Count the set (1-valued) bits in an integer.

**Logic:** Examine each bit position from zero through the top bit of the
integer. Increment a counter whenever `(num >> i) & 1` equals one.

**Flow:** Start → read number → initialize count to zero → inspect each bit
→ increment for each 1 → print count → End.

**Sample input:** `13` (binary `1101`).

**Sample output:**

```text
Enter the number
No of set bits in the number is = 3
```

---

## NumberIsPowerOf2.c

**Problem:** Attempt to determine whether a number is a power of two by
counting its set bits.

**Logic:** The intended rule is that a positive power of two has exactly one
set bit. The program scans bits and reports a result based on the count.

**Flow:** Start → read number → scan bits and count 1s → count greater than 1:
report not a power; count equals 1: report power → End.

**Output note:** The current `numOfOnes` counter is not initialized, and the
loop starts at bit 1, skipping the least-significant bit. Its `scanf` and
`printf` format specifiers also do not match `uint32_t` portably. Consequently,
its result is not reliable. A correct implementation should initialize the
counter, inspect every bit (or use `n != 0 && (n & (n - 1)) == 0`), and use
format specifiers matching the integer type.

---

## HighestLowestSetBit.c

**Problem:** Find the positions of the highest and lowest set bits in a
32-bit signed integer.

**Logic:** Scan from the most-significant end and the least-significant end
until a set bit is found. The reported positions are zero-based, with bit 0
being the least-significant bit. `FindHighLowBitSet` is declared as
`void (*FindHighLowBitSet[2])(int32_t, uint8_t *)`: it is an array of two
function pointers to functions that take an `int32_t` and a `uint8_t *`, and
return `void`. The parentheses group the pointer declarator so the parameter
list describes the function type being pointed to.

**Function-pointer use:** The array initializes index 0 with
`highestBitSet` and index 1 with `lowestBitSet`. Expressions such as
`FindHighLowBitSet[0](data, &findHigh)` call the selected function; its output
pointer writes the scan offset to `findHigh`.

**Flow:** Start → read an integer → scan from both ends for set bits → print
the two positions → End.

**Output note:** The scans have no handling for an input of zero, so the
program can shift beyond the 32-bit value without finding a set bit. Shifts
and input/output format specifiers also are not portable for all `int32_t`
implementations. Use a nonzero input and correct these issues before relying
on the result.

---

## Macro_SetClearToggleRead.c

**Problem:** Demonstrate setting, reading, and clearing bits in a 32-bit
register value.

**Logic:** Start with `0x40001000`; set bit 0, read bit 30, then clear bit 0
and set bit 2. The macros use bitwise OR, AND, XOR, and shift operations.

**Flow:** Start → initialize register → set bit 0 and print → read bit 30 and
print → clear bit 0 → set bit 2 → print updated register → End.

**Sample output:**

```text
40001001
1
40001004
```

---

## ReverseBitsofNumber.c

**Problem:** The apparent goal is to print the bits of a number and then print
the bits in reversed order (bitwise complement across the displayed width).

**Logic:** The first loop prints bits from most significant to least
significant. The second loop intends to set or clear corresponding bits in a
result value and then print that value.

**Flow:** Start → read number → print its bits → construct complemented result
→ print result bits → End.

**Output note:** `res` is uninitialized before the bit operations, and the
`READ_BIT` macro ignores its position argument in favor of a separate global
loop variable. This makes the constructed result unreliable; no stable sample
output can be given for the current implementation.

---

## SwapBytes.c

**Problem:** Display a 16-bit value in binary, exchange its high and low bytes,
and display the result.

**Logic:** Print the bits from most significant to least significant, then
combine the low byte shifted left by eight with the high byte shifted right by
eight.

**Flow:** Start → read 16-bit number → print bits → swap two bytes → print
swapped bits → End.

**Sample input:** `4660` (`0x1234`).

**Sample output:**

```text
Enter the number
0001001000110100
Bytes are swapped!!!
0011010000010010
```

The current `scanf` format uses `%hd` for a `uint16_t`; use a format matched to
the actual type for portable input.

---

## LittleBigEndianConverter.c

**Problem:** Inspect the bytes of a hexadecimal 32-bit value and demonstrate a
byte-order conversion.

**Logic:** Read a hexadecimal value, print its four bytes and their memory
addresses, then ask for a byte-order selection. The `LITTLE_ENDIAN` branch
reverses the value's four bytes; the `BIG_ENDIAN` branch leaves the value
unchanged.

**Flow:** Start → read hexadecimal value → print its bytes and addresses →
read byte-order selection → reverse bytes for selection 0 or preserve them for
selection 1 → print converted value → End.

**Output note:** Memory addresses vary between runs and platforms. The current
program also writes one byte past the end of the value while inspecting it,
and its `scanf`/`printf` format specifiers are not portable for the declared
integer types. These issues can cause undefined behavior, so its output should
not be treated as reliable until they are corrected.

---

## regWriteOnlySpecificRange.c

**Problem:** Modify a selected range of bits in a 32-bit register using a
user-supplied bit pattern, then verify and print the register.

**Logic:** Read the register value, field width, starting bit, and one bit
value per field position. The `modifyRegister` function applies the values and
checks the resulting bits.

**Flow:** Start → read register and field parameters → does the field fit in
the register? → no: report overflow; yes: modify field → verify → report
result → End.

**Output note:** This example has correctness and safety issues that prevent a
dependable output example: the range check rejects a field that ends exactly
at the register boundary, clearing a bit with input zero does not actually
clear it, and verification iterates one position past the requested field.
The status variable is also uninitialized on the rejected-range path. These
issues should be corrected before relying on the program's output.
