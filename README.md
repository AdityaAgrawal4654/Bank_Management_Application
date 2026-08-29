# Bank Management Application

## Internship Project

A console-based **Bank Management Application in C++** developed as an internship project. The application simulates basic banking operations using **Object-Oriented Programming (OOP)** and **file handling**.

## Project Objective

To design and implement a C++ based Bank Management Application that simulates core banking operations such as account creation, deposits, withdrawals, and balance inquiries while maintaining customer records using persistent file storage.

## Key Features

- Create a new bank account
- Deposit money
- Withdraw money
- Check account balance
- Display all customer accounts
- Prevent duplicate account numbers
- Prevent withdrawal when the balance is insufficient
- Persistent storage using file handling
- Menu-driven console interface

## Technologies Used

- **Language:** C++
- **Concepts:** Classes, Objects, Functions, Encapsulation, File Handling, Loops, Conditional Statements
- **Storage:** Text file (`accounts.txt`)
- **Interface:** Console / Command Line

## Files

```text
Bank_Management_Application/
│
├── Bank_Management_Application.cpp
├── README.md
└── accounts.txt
```

The `accounts.txt` file is created/updated automatically when accounts are created.

## How to Run

### Using VS Code

1. Install a C++ compiler such as MinGW.
2. Open this project folder in VS Code.
3. Open the terminal.
4. Compile the program:

```bash
g++ Bank_Management_Application.cpp -o BankManagement
```

5. Run:

**Windows PowerShell:**
```bash
.\BankManagement.exe
```

## Sample Menu

```text
====================================
       BANK MANAGEMENT SYSTEM
====================================
1. Create Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. Display All Accounts
6. Exit
Enter your choice:
```

## File Handling

Customer account information is stored in `accounts.txt` so that records remain available after the program is closed.

The stored format is:

```text
AccountNumber|CustomerName|Balance
```

Example:

```text
1001|Rahul Sharma|5000
```

## Object-Oriented Programming

The project uses a C++ `Account` class to represent customer accounts. Class objects store account number, customer name, and balance. Functions perform operations such as account creation, deposit, withdrawal, and balance checking.

## Expected Outcome

A functional console-based banking application capable of performing account creation, deposits, withdrawals, and balance inquiries while maintaining persistent customer records through file handling.

## Internship Report Description

**Project Title:** Bank Management Application

**Objective:** To design and implement a C++ based Bank Management Application that simulates core banking operations using object-oriented programming and file handling.

**Key Features:** The application provides account creation, deposit, withdrawal, balance checking, and display of account information. Object-oriented programming is used to organize account data and operations, while file handling is used for persistent record storage.

**Expected Outcome:** A functional banking system capable of performing basic banking operations and maintaining customer records persistently.

## Important Note

This is an **educational/internship project**, not a real banking application. It does not implement real banking security, encryption, authentication, or database-level security.

## Author

Add your name here.

## License

This project is created for educational and internship purposes.
