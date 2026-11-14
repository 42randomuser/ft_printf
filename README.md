*This project has been created as part of the 42 curriculum.*

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&height=200&color=0:0B1419,50:1A3A4A,100:2E6F7C&text=ft_printf&fontColor=E8F1F2&fontSize=70&fontAlignY=40&desc=Recreating%20printf()%20from%20scratch&descAlignY=60&descSize=16" width="100%" alt="ft_printf banner"/>
</p>

<p align="center">
  <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=22&pause=1200&color=7EC8C9&center=true&vCenter=true&width=520&lines=Variadic+functions;Format+string+parsing;c+%7C+s+%7C+p+%7C+d+%7C+i+%7C+u+%7C+x+%7C+X+%7C+%25" alt="typing animation"/>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/42-COMMON%20CORE-0B1419?style=for-the-badge" alt="42"/>
  <img src="https://img.shields.io/badge/LANGUAGE-C-1A3A4A?style=for-the-badge&logo=c&logoColor=7EC8C9" alt="C"/>
  <img src="https://img.shields.io/badge/OUTPUT-libftprintf.a-2E6F7C?style=for-the-badge" alt="Library"/>
  <img src="https://img.shields.io/badge/FLAGS--Wall%20--Wextra%20--Werror-111111?style=for-the-badge" alt="Flags"/>
</p>

---

## Description

`ft_printf` reimplements the classic `printf()` function from the C standard library.

The goal is to parse a format string, handle a variable number of arguments, and print each conversion correctly while returning the total number of characters written.

**Concepts covered:** variadic functions · format parsing · type conversion · modular design

---

## Features

| Specifier | Behavior |
|:---------:|:---------|
| `%c` | Print a character |
| `%s` | Print a string |
| `%p` | Print a pointer address |
| `%d` / `%i` | Print a signed integer |
| `%u` | Print an unsigned integer |
| `%x` / `%X` | Print hexadecimal (lower / upper) |
| `%%` | Print a literal `%` |

---

## Instructions

### Build

```bash
make        # build libftprintf.a
make clean  # remove object files
make fclean # remove objects + library
make re     # rebuild from scratch
```

### Usage

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, score: %d%%\n", "42", 100);
    return (0);
}
```

```bash
cc main.c -I. -L. -lftprintf -o demo
./demo
```

---

## How it works

1. Walk the format string character by character  
2. On `%`, detect the conversion specifier  
3. Pull the matching argument from `va_list`  
4. Dispatch to a dedicated printer (`ft_putchar`, `ft_putstr`, …)  
5. Accumulate and return the printed length  

No heavy data structures — sequential parsing + small helpers keeps the code clear and maintainable.

---

## Project structure

```text
ft_printf/
├── ft_printf.c / ft_printf.h
├── ft_putchar.c  ft_putstr.c  ft_putnbr.c
├── ft_putunsigned.c  ft_puthex.c  ft_putptr.c
├── Makefile
└── README.md
```

---

## Resources

- [printf(3) — Linux man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h — cppreference](https://en.cppreference.com/w/c/variadic)
- [write(2) — Linux man page](https://man7.org/linux/man-pages/man2/write.2.html)

---

## AI usage

AI tools were used only to help structure and polish this README  
(sections, wording, formatting).

No AI was used to write, debug, or implement the project source code.

---

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:0B1419,50:1A3A4A,100:2E6F7C&height=100&section=footer" width="100%" alt="footer"/>
</p>
