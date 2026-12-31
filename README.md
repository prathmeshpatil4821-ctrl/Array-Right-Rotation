# Array Right Rotation

Enter array length (1–100), nonnegative rotation count, then the integer elements. Order is preserved except for wraparound.

**How it works:** Reduce the shift modulo the array length and look up each output element at its wrapped source index.

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic rotate.c -o rotate
printf '%s\n' '5 2 10 20 30 40 50' | ./rotate
```
Expected:
```text
Rotated: 40 50 10 20 30
```
