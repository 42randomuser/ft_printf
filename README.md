*This project has been created as part of the 42 curriculum.*

ft_printf
Description

ft_printf is a project from the 42 curriculum. The goal is to recreate the behavior of the standard C library function printf().

The objective is to implement a custom formatted output function capable of handling different data types and conversion specifiers.

This project introduces important C programming concepts such as variadic functions, format parsing, type conversion and memory management.

Instructions
Compilation

The project uses a Makefile to compile the source files and generate the library.

Available commands:

make: Compiles the project.
make clean: Removes object files.
make fclean: Removes object files and the compiled library.
make re: Recompiles the project from scratch.

The compilation uses the following flags:

-Wall
-Wextra
-Werror
Usage

Include ft_printf.h in your C program and link the compiled library when compiling your project.

The ft_printf() function accepts a format string followed by a variable number of arguments.

It returns the number of characters printed, excluding the terminating null byte.

Supported Conversions

The project supports the following conversion specifiers:

%c: Prints a character.
%s: Prints a string.
%p: Prints a pointer address.
%d: Prints a signed decimal integer.
%i: Prints an integer.
%u: Prints an unsigned decimal integer.
%x: Prints a number in lowercase hexadecimal.
%X: Prints a number in uppercase hexadecimal.
%%: Prints a percent sign.
Algorithm and Data Structure
General approach

The algorithm processes the format string character by character.

When a regular character is encountered, it is printed directly. When a percentage sign (%) is found, the next character is analyzed to identify the conversion specifier.

The corresponding helper function is then called to print the argument in the correct format.

Algorithm steps
Format parsing: Iterate through the format string character by character.
Conversion detection: Identify conversion specifiers introduced by %.
Argument retrieval: Use va_list and variadic argument functions to retrieve the corresponding argument.
Type conversion: Call the appropriate helper function depending on the conversion specifier.
Character counting: Keep track of the number of characters printed.
Return value: Return the total number of characters printed.
Data structure and technical choices

The project uses va_list to handle a variable number of arguments.

No complex data structure is required. The format string is processed sequentially, while dedicated helper functions handle the different conversions.

This approach was chosen because it is simple, modular and efficient. Separating printing operations into individual functions makes the implementation easier to maintain and understand.

Project Structure
ft_printf.c: Main function and format string parsing.
ft_putchar.c: Prints a single character.
ft_putstr.c: Prints a string.
ft_putnbr.c: Prints signed integers.
ft_putunsigned.c: Prints unsigned integers.
ft_puthex.c: Prints hexadecimal numbers.
ft_putptr.c: Prints pointer addresses.
ft_printf.h: Contains function prototypes and definitions.
Makefile: Handles compilation and library management.
README.md: Project documentation.
Resources
Documentation
printf() - Linux Manual — Reference for the original printf function.
stdarg.h - C Reference — Documentation about variadic functions in C.
va_start() - Linux Manual — Handling variable arguments.
write() - Linux Manual — Writing data to file descriptors.
C Language Documentation — General C language reference.
AI Usage

ChatGPT was used exclusively to write and structure this README file.

It was used for:

Organizing the README according to the project requirements.
Improving the clarity and readability of the documentation.
Formatting and presenting the explanations.

No AI tools were used to write, generate, debug, modify or implement any part of the project's source code.

The entire project implementation was completed independently, without AI assistance.

Conclusion

ft_printf provides a practical introduction to variadic functions, format string parsing and data conversion in C.

It helps develop a better understanding of how formatted output functions work internally while encouraging modular, reusable and well-structured code.
