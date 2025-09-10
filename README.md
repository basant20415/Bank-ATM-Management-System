# Bank-ATM-Management-System
## 📌 Overview  
This project is a **C++ console-based Bank and ATM Management System**.  
It provides two main modules:  
- **Bank Management** – for managing users, deposits, withdrawals, transfers, bill payments, and more.  
- **ATM Management** – for user login, checking balance, withdrawing, and viewing account details.  

The system stores user information in **text files (`bank.txt`, `bill.txt`)**, allowing persistence between program runs.  

---

## ⚙️ Features  

### 🔹 Bank Management  
- Create a new user account  
- Deposit money  
- Withdraw money  
- Transfer money between accounts  
- Pay bills  
- Search user by ID  
- Edit user details  
- Delete user  
- Show all users  
- Navigate back to the main menu  

### 🔹 ATM Management  
- User login & check balance  
- Withdraw money  
- View account details  
- Navigate back to the main menu  

---

## 🗂️ Project Structure  

<img width="511" height="318" alt="image" src="https://github.com/user-attachments/assets/a4eba925-c12a-48f8-865e-4e3bb44b510d" />

---

## 🛠️ Requirements  
- C++17 or later  
- CMake (for building)  
- Linux Administration 

---

## 🚀 How to Build & Run  

### 1. Clone the Repository  

<img width="640" height="74" alt="image" src="https://github.com/user-attachments/assets/2d0e36a6-921a-441d-8432-dbf4c9444d80" />

### 2. Build with CMake 

<img width="640" height="109" alt="image" src="https://github.com/user-attachments/assets/ef79c427-2527-40d4-a78b-c3bf89e0047e" />

### 3. Run the Program 

<img width="640" height="55" alt="image" src="https://github.com/user-attachments/assets/671fed2c-c801-4cf7-b51a-91aeca010fa4" />

## 📂 File Details

- bank.hpp → Defines bank class with shared static variables (id, pin, balance, etc.)

- bank_management.hpp / .cpp → Implements bank operations (new user, deposit, withdraw, transfer, etc.)

- atm_management.hpp / .cpp → Implements ATM operations (login, balance check, withdraw, account details)

- main.cpp → Entry point of the program, displays the main menu

## 📖 Example Usage

1- Run the program → Choose Bank Management or ATM Management

2- If Bank Management → Admin logs in, then manages accounts

3- If ATM Management → User logs in with ID, PIN, and password to access ATM features

## 🔑 Default Admin Login (Bank Management)

<img width="640" height="89" alt="image" src="https://github.com/user-attachments/assets/5e012e27-99a5-4ea5-aaa3-0c993a4e2ad5" />

## 📌 Notes

- User data is saved in bank.txt as plain text.

- Bill payments are recorded in bill.txt.

- To reset, delete bank.txt and bill.txt.

 ## 👩‍💻 Author

 **Bassant Ehab**

