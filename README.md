# holbertonschool-printf

A custom implementation of the C standard library `printf` function.

This project was created to practice variadic functions, format string parsing, function pointers, low-level output with `write()`, and modular C programming.

## Description

The `_printf()` function produces formatted output based on a format string.

The implementation supports the following conversion specifiers:

* `%c` — character
* `%s` — string
* `%d` — signed decimal integer
* `%i` — signed integer
* `%%` — percent sign

Example:

```c
_printf("Hello %s, age: %d\n", "Khaled", 23);
```

Output:

```text
Hello Khaled, age: 23
```

## Project Structure

| File              | Description                                             |
| ----------------- | ------------------------------------------------------- |
| `_printf.c`       | Main format parsing and specifier handling              |
| `_putchar.c`      | Writes one character to standard output using `write()` |
| `print_char.c`    | Handles `%c`                                            |
| `print_string.c`  | Handles `%s`                                            |
| `print_int.c`     | Handles `%d` and `%i`                                   |
| `print_percent.c` | Handles `%%`                                            |
| `main.h`          | Function prototypes and `format_t` structure            |
| `main.c`          | Test file used to compare `_printf()` behavior          |

## Compilation

Compile the project with:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o printf
```

Then run:

```bash
./printf
```

## Usage

Include the project header:

```c
#include "main.h"
```

Then call `_printf()` similarly to the standard `printf()` function:

```c
_printf("Character: %c\n", 'A');
_printf("String: %s\n", "Holberton");
_printf("Number: %d\n", 123);
_printf("Percent: %%\n");
```

## How It Works

The main `_printf()` function scans the format string one character at a time.

If the current character is not `%`, it is printed directly using `_putchar()`.

When `%` is detected:

1. `handle_percent()` reads the next character.
2. `handle_specifier()` searches for the matching format specifier.
3. The associated printing function is called.
4. The number of printed characters is added to the final count.

The project uses a structure containing a specifier and a function pointer:

```c
typedef struct format
{
	char specifier;
	int (*f)(va_list);
} format_t;
```

This allows format specifiers to be mapped to their corresponding printing functions.

## Variadic Arguments

The project uses the `<stdarg.h>` library to process a variable number of arguments.

Main tools used:

```c
va_list
va_start
va_arg
va_end
```

Example:

```c
_printf("%s %d", "Score:", 100);
```

The format string determines the type used when retrieving each argument from the variadic argument list.

## Requirements and Constraints

* Written in C.
* Compiled on Ubuntu using GCC.
* Follows Betty coding style.
* The standard library `printf()` function is not used to implement `_printf()`.
* Output is written using the `write()` system call through `_putchar()`.
* The implementation focuses on the mandatory format specifiers listed above.
* Advanced format specifiers such as `%u`, `%o`, `%x`, and `%X` are not implemented in this version.

## Error and Edge-Case Handling

The implementation includes handling for several cases:

* If `format` is `NULL`, `_printf()` returns `-1`.
* If `%` appears at the end of the format string without a specifier, `_printf()` returns `-1`.
* If a string passed to `%s` is `NULL`, the program prints:

```text
(null)
```

* Unsupported specifiers are printed literally with `%`.

Example:

```c
_printf("%q");
```

Output:

```text
%q
```

## Testing

The implementation can be tested by comparing its output and return value with the standard `printf()` function.

Example:

```c
int len1;
int len2;

len1 = _printf("Number: %d\n", 42);
len2 = printf("Number: %d\n", 42);

printf("_printf length: %d\n", len1);
printf("printf length: %d\n", len2);
```

Useful test cases include:

* Normal strings
* Empty strings
* Characters
* Positive integers
* Negative integers
* Zero
* `NULL` strings
* `%%`
* Unsupported specifiers
* `%` at the end of the format string

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Hello %s\n", "Holberton");
	_printf("Character: %c\n", 'H');
	_printf("Number: %d\n", 42);
	_printf("Percent: %%\n");

	return (0);
}
```

Expected output:

```text
Hello Holberton
Character: H
Number: 42
Percent: %
```

## Authors

* Khaled Alyahya
* Saud Alhammadi
