# Utility Tool - Microsoft Coursera Project


An interactive C++ command-line utility that combines a calculator, prime checker, temperature converter, and number-base converter in one menu-driven program.

## What This File Does

`utility_tool.cpp` provides the program entry point and main menu. It routes the user to the calculator, prime checker, temperature converter, or base converter, and each tool provides its own interactive loop.

## Features

- Main menu with options to open each utility or exit.
- Calculator operations: `+`, `-`, `*`, `/`, `^`, and `%`.
- Comparison operations: `==`, `!=`, `<`, `>`, `<=`, `>=`, `&&`, and `||`.
- Bitwise logic operations: `AND`, `OR`, and `XOR`.
- Prime checking for integer input.
- Six temperature conversions:
  - Celsius to Fahrenheit
  - Fahrenheit to Celsius
  - Celsius to Kelvin
  - Kelvin to Celsius
  - Fahrenheit to Kelvin
  - Kelvin to Fahrenheit
- Decimal, binary, and hexadecimal conversions.

## How It Works

1. The program displays the main menu.
2. A menu choice opens the selected utility.
3. The utility reads values and operators from the console, performs the requested operation, and prints the result.
4. The utility can be used repeatedly until its exit option is selected, returning to the main menu.

## Requirements

- A C++ compiler.
- MSVC is recommended for this workspace because it includes a `cl.exe` build task and the instructions below use `cl.exe`.

## Build

Open Visual Studio Developer PowerShell in the project directory and run:

```powershell
cl.exe /EHsc /nologo /Fe:utility_tool.exe utility_tool.cpp calculator.cpp prime_checker.cpp temperature_converter.cpp base_converter.cpp
```

This compiles the five implementation files and produces `utility_tool.exe`.

## Run

From the same directory, run:

```powershell
.\utility_tool.exe
```

## Basic Usage

- Enter `1` at the main menu to open the calculator.
- In the calculator, choose simple operations, comparisons, or logic operations, then enter expressions such as `12 * 4` or `5 >= 3`.
- Enter `2` to open the prime checker and provide an integer.
- Enter `3` to select a temperature conversion, then enter the temperature value.
- Enter `4` to select a base conversion, then enter a decimal, binary, or hexadecimal value as requested.
- Enter `0` to exit the current menu. At the main menu, `0` exits the program.

## Inputs, Validation, and Limitations

- The program is interactive and reads input from the console.
- Invalid menu input is rejected and the menu is shown again.
- The prime checker reads integer input. Negative values, `0`, and `1` are reported as not prime.
- The calculator reports division-by-zero and some overflow conditions. The remainder operation converts operands to integers before applying `%`.
- Decimal-to-binary and decimal-to-hexadecimal conversion uses the absolute value of a negative decimal input, so the sign is not preserved.
- Binary input must contain only `0` and `1`.
- Hexadecimal input accepts digits `0`-`9` and letters `A`-`F` or `a`-`f`. Decimal-to-hexadecimal output uses uppercase letters.
- Conversion results use integer arithmetic for base conversions and may be limited by the `int` type.
- Generated build artifacts, including `.exe` and `.ilk` files, should not be committed.

## Project Layout

The source and header files are:

```text
base_converter.cpp        Decimal, binary, and hexadecimal conversions
base_converter.h          Base converter declarations
calculator.cpp            Arithmetic, comparison, and logic operations
calculator.h              Calculator declarations and result types
prime_checker.cpp         Prime-checking implementation
prime_checker.h           Prime-checker declarations
temperature_converter.cpp Temperature conversion implementations
temperature_converter.h   Temperature conversion declarations and constants
utility_tool.cpp          Program entry point and main menu
utility_tool.h            Main-menu includes
```

## Learning Context

This project is a small practice application for organizing a C++ command-line program across multiple implementation and header files, using functions, loops, input handling, arithmetic, comparisons, and numeric conversions.

## Effective Use Tips

- Enter menu choices as whole numbers.
- Follow the input format shown by the selected utility, such as `12 ^ 2` for calculator input.
- Use uppercase or lowercase hexadecimal letters when entering hexadecimal values.
- Build from Visual Studio Developer PowerShell so `cl.exe` and its supporting environment are available.
