# 🏦 Bank Management System (C Mini Project)

This project is a **Bank Management System** built using the **C programming language**.
It provides a console-based, menu-driven banking interface where the admin can securely manage customer accounts using basic operations such as account creation, deposits, withdrawals, listing accounts, and deletion.

The system uses **file handling** to store account information permanently in `accounts.txt`, enabling smooth loading and saving of data between program runs.

---

## 📌 Features

### 🔐 Secure Admin Login

* Password-protected access (supports two predefined passwords).
* Allows up to **3 login attempts** for security.

### 🧾 Account Operations

* **Create New Account**
  Add a new bank account with account number, holder name, and initial deposit.

* **Deposit Money**
  Search by account number and add deposit amount.

* **Withdraw Money**
  Validate balance before withdrawing funds.

* **View All Accounts**
  Display all account numbers, account holder names, and balances.

* **Delete an Account**
  Remove an existing account by account number.

* **Logout**
  Safely exit the program and save data.

### 💾 File Handling

* Automatically loads existing data from `accounts.txt` on startup.
* Saves updated account records before exiting or after each change.

---

## 🛠 Technologies Used

* **C Language**
* **Structures**
* **Arrays**
* **File Handling (fopen, fclose, fprintf, fscanf)**
* **String Handling**
* **Basic Error Checking**

---

## 📂 File Structure

```
├── bank_management.c        # Main source code
├── accounts.txt             # Stores account details
└── README.md                # Project description
```

---

## ▶️ How to Run

1. Compile the program using any C compiler (GCC recommended):

```
gcc bank_management.c -o bank
```

2. Run the executable:

```
./bank
```

3. Enter the login password:

```
Praveen03
OR
Theekshana2003
```

---

## ✔️ Program Flow

1. User enters password
2. System loads existing accounts
3. Menu appears:

   * Create account
   * Deposit
   * Withdraw
   * View accounts
   * Delete account
   * Logout
4. Changes are saved automatically to `accounts.txt`

---

## 📘 Learning Outcomes

This project demonstrates:

* Practical use of **structures** for storing related data
* Implementation of **persistent storage** using text files
* Use of **loops**, **conditionals**, and **menus** for user interaction
* Basic validation, error handling, and input sanitization
* Real-world logic for banking operations

---

## 👤 Author

**Praveen Theekshana**
First-year Computer Science Student

---
