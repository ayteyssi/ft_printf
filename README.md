*This project has been created as part of the 42 curriculum by ayteyssi.*

# ft_printf

## 📝 Description
`ft_printf` is a custom re-implementation of the standard C library function `printf()`.  
Its purpose is to mimic most of the core behavior of `printf` without using any of its internal buffering mechanisms.  
The project outputs a static library named **libftprintf.a** located at the root of the repository.

The function prototype is:

```C
int ft_printf(const char *format, ...);
```

The mandatory version supports the following conversions:
`%c`, `%s`, `%p`, `%d`, `%i`, `%u`, `%x`, `%X`, and `%%`.

A bonus version extends the functionality to include the flags:  
**`#`**, **` `**, and **`+`**.

---

## 🚀 Features

### ✔ Mandatory Conversions
| Conversion | Description |
|-----------|-------------|
| `%c` | Print a single character |
| `%s` | Print a string |
| `%p` | Print a pointer in hexadecimal format, prefixed with `0x` |
| `%d` / `%i` | Print a signed decimal integer |
| `%u` | Print an unsigned decimal integer |
| `%x` | Print a lowercase hexadecimal number |
| `%X` | Print an uppercase hexadecimal number |
| `%%` | Print a literal `%` |

### ⭐ Implemented Bonus Flags
| Flag | Description |
|------|-------------|
| `#` | Add `0x` or `0X` prefix for hex values |
| ` ` *(space)* | Add a leading space before positive numbers |
| `+` | Always show the sign (`+` for positive numbers) |

---

## 🧩 Algorithm & Implementation Details

### Parsing Logic
`ft_printf` scans the format string character-by-character.  
- Normal characters are written directly using `ft_putchar()`.  
- When encountering `%`, the next character determines the conversion.  
- A dispatcher function (`print_arg`) forwards the argument to the correct handler.

### Main Internal Components
- ```ft_output()```  
  Walks through the format string, identifies conversions, and counts printed characters.
- ```print_arg()```  
  Routes conversion specifiers to the appropriate helper function.
- ```manage_str()```  
  Prints strings, handling `(null)` in case of `NULL`.
- ```manage_pointer()```  
  Prints pointers in the mandatory `0x...` format (`(nil)` if NULL).
- ```manage_int()``` *(bonus)*  
  Handles signed integers along with `+` and ` ` flags.
- ```manage_hexa()``` *(bonus)*  
  Handles hexadecimal output with/without `#` prefix.
- ```ft_putnbr_base()```  
  Converts and prints integers using an arbitrary base.

### Design Choices
- **No buffer management** to comply with subject requirements.
- **Small, modular functions** make extending the bonus easier.
- **Uniform base conversion** through `ft_putnbr_base`.
- **Explicit flag parsing** so behavior remains predictable and readable.

---

## 🛠 Instructions

### 📦 Compilation

The library is generated using the provided Makefile.  
It compiles both mandatory and bonus versions and integrates your local **Libft** automatically.

### ✔ Build the mandatory version

```Makefile
make
```
This creates: ```libftprintf.a```.
### ✔ Build the bonus version
```Makefile
make bonus
```
This replaces mandatory objects with bonus objects inside the library (```libftprintf.a```).

### ✔ Clean object & dependency files
```Makefile
make clean
```
### ✔ Clean everything (objects + library)
```Makefile
make fclean
```
### ✔ Full rebuild
```Makefile
make re
```
### ✔ Using the library in your program
Example:

```C
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "world");
    ft_printf("Hex: %#x | Signed: %+d\n", 255, 42);
    return 0;
}
```
### ✔ Compile it with:

```gcc main.c libftprintf.a```

---
## 📚 Resources
### Documentation & References
- C Standard Library reference (```man printf```)

- Tutorials on va_list, va_start, va_arg, va_end

### Use of AI in This Project
#### AI assistance was used only for:

- Help writing and structuring this README.md

- Help understanding some of the new concepts (va_start, va_arg, ...)

#### AI was not used for:

- Coding

- Debugging

- Designing algorithms

- Implementing bonus features

- All implementation logic was written by hand.

### 🔧 Bonus (Optionnal) Details

#### Not Implemented Bonus Flags
| Flag | Description |
|------|-------------|
| `0` | Add `0x` or `0X` prefix for hex values |
| `-` | Add a leading space before positive numbers |
| `.` | Always show the sign (`+` for positive numbers) |