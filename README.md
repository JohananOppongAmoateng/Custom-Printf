# _printf

Custom ALX-style implementation of the C standard library `printf` function.

## Description

`_printf` writes formatted output to standard output under the control of a format string. It supports the mandatory ALX conversion specifiers plus several advanced and custom ones.

## Prototype

```c
int _printf(const char *format, ...);
```

Returns the number of characters printed (excluding the terminating null byte), or `-1` on error.

## Supported conversion specifiers

| Specifier | Description |
|-----------|-------------|
| `%c` | Character |
| `%s` | String |
| `%%` | Literal percent |
| `%d` / `%i` | Signed decimal integer |
| `%b` | Unsigned binary |
| `%u` | Unsigned decimal |
| `%o` | Unsigned octal |
| `%x` / `%X` | Unsigned hexadecimal (lower / upper) |
| `%p` | Pointer address |
| `%S` | String with non-printables as `\xHH` |
| `%r` | Reversed string |
| `%R` | ROT13-encoded string |

## How to run

There is no root `main.c` (ALX supplies its own at check time). Use the harness in `tests/` to try your build locally.

**1. Compile** (ALX flags):

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format \
  *.c tests/main.c -o printf
```

**2. Run:**

```bash
./printf
```

**3. Optional cleanup:**

```bash
rm -f printf
```

### Write your own test

Create any `.c` file with a `main` that includes `"main.h"`, then link it with the project sources:

```c
#include "main.h"

int main(void)
{
	_printf("Hello %s\n", "ALX");
	return (0);
}
```

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c my_test.c -o my_test
./my_test
```

Do not leave a `main.c` in the project root if you push to ALX — their checker provides one.
## Authorized functions

- `write`
- `malloc` / `free` (not required by this implementation)
- `va_start` / `va_arg` / `va_end` / `va_copy`

## Files

- `main.h` — prototypes and specifier struct
- `_printf.c` — main format loop
- `get_spec.c` — specifier dispatch table
- `_putchar.c` — character output via `write`
- `print_cs.c` — `%c`, `%s`, `%%`
- `print_int.c` — `%d`, `%i`
- `print_base.c` — base helper, `%b`, `%u`, `%o`
- `print_hex.c` — `%x`, `%X`
- `print_extra.c` — `%p`, `%S`, `%r`, `%R`
- `man_3_printf` — manual page
- `tests/main.c` — local test harness
