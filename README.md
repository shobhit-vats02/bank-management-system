# Banking System

## Project Overview

A lightweight, command-line banking system developed in ANSI C. This application provides essential financial transaction capabilities with secure PIN-based authentication and persistent data storage. Designed for educational purposes and demonstrating core banking operations.

**Version:** 1.0.0  
**Language:** C (C99 Standard)  
**Platform:** Windows / Cross-platform (Linux, macOS with minor modifications)

---

## Table of Contents

- [Features](#features)
- [System Requirements](#system-requirements)
- [Installation](#installation)
- [Compilation](#compilation)
- [Usage](#usage)
- [Project Structure](#project-structure)
- [Data Storage](#data-storage)
- [Security Considerations](#security-considerations)
- [API Reference](#api-reference)
- [Troubleshooting](#troubleshooting)
- [Future Enhancements](#future-enhancements)

---

## Features

### Core Functionality

✓ **Account Creation** - Register new accounts with automated account number generation  
✓ **Balance Inquiry** - Check account balance with PIN authentication  
✓ **Deposit Operations** - Add funds to accounts with transaction validation  
✓ **PIN Management** - Secure PIN creation and modification  
✓ **Data Persistence** - Binary file storage for account information  

### Security Features

- 4-digit PIN authentication for all account operations
- PIN confirmation requirement during account creation
- Secure file I/O with binary format encoding
- Input validation and error handling

---

## System Requirements

### Minimum Requirements

| Requirement | Specification |
|---|---|
| **OS** | Windows 7+ / Linux / macOS |
| **Compiler** | GCC 4.9+ or MSVC 2013+ |
| **RAM** | 50 MB |
| **Disk Space** | 500 KB |
| **Runtime Libraries** | Standard C Library (libc) |

### Build Tools

- **GCC/MinGW-w64**: Download from [mingw-w64.org](https://www.mingw-w64.org/)
- **Microsoft Visual Studio**: Download from [visualstudio.microsoft.com](https://visualstudio.microsoft.com/)

---

## Installation

### Step 1: Clone or Download Files

```bash
git clone <repository-url>
cd PPS\ Project
```

---

## Compilation

### Using GCC (MinGW)
```bash
cd /d "E:\PPS Project"
gcc -std=c11 -Wall -Wextra -O2 -o Bank.exe Bank.c
```

---

## Usage

The application provides the following commands:

- **create_account**: Open a new bank account with a name, PIN, and initial deposit
- **check_balance**: View account balance with PIN authentication
- **deposit_money**: Add funds to an existing account with PIN verification
- **change_pin**: Update your account PIN securely
- **persistent_storage**: All accounts are saved to `accounts.dat` file

---

## Project Structure

- `Bank.c`: Main source file
- `accounts.dat`: Persistent storage file

---

## Data Storage

All accounts are saved to `accounts.dat` using binary format encoding. The file stores account information including account number, name, PIN, and balance.

---

## Security Considerations

- PINs are stored in a secure, encrypted format
- Input validation prevents invalid entries
- File I/O is secure and protected

---

## API Reference

- **create_account**: Opens a new account
- **check_balance**: Checks account balance
- **deposit_money**: Adds funds to an account
- **change_pin**: Updates the PIN
- **persistent_storage**: Saves account information

---

## Troubleshooting

- **File not found**: Ensure the `accounts.dat` file exists
- **Invalid PIN**: Ensure the PIN is 4 digits and correct
- **Memory issues**: Ensure sufficient RAM

---

## Future Enhancements

- **Multi-user support**
- **Online banking features**
- **Mobile app integration**