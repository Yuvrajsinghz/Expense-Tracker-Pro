# Expense Tracker Pro

A modern console-based Expense Tracker built in C++ using Object-Oriented Programming (OOP), STL, and File Handling.

This application helps users manage daily expenses by allowing them to add, view, search, edit, delete, and persist expense records efficiently.

---

## ✨ Features

### Expense Management
- ➕ Add Expense
- 👀 View All Expenses
- ✏️ Edit Existing Expense
- 🗑️ Delete Expense

### Search & Analysis
- 🔍 Search By Category
- 📅 Search By Date
- 📊 Calculate Total Expenses
- 🔢 Count Total Expense Records

### Data Persistence
- 💾 Save Expenses To File
- 📂 Load Expenses From File
- 🔄 Reset All Stored Expenses

### Validation
- ✅ Numeric Amount Validation
- ✅ Positive Amount Validation
- ✅ Invalid Record Protection

---

## 🏗️ Project Structure

```text
Expense-Tracker-Pro/
│
├── data/
│   └── expenses.txt
│
├── include/
│   ├── expense.h
│   └── expenseManager.h
│
├── src/
│   ├── main.cpp
│   ├── expense.cpp
│   └── expenseManager.cpp
│
├── README.md
└── .gitignore
```

---

## 🧠 Concepts Used

- Object-Oriented Programming (OOP)
- Classes & Objects
- Constructors
- Header Files
- Multi-File Project Structure
- STL Vector
- File Handling
- Linear Search
- Data Persistence
- CRUD Operations

---

## 🔄 CRUD Operations

| Operation | Feature |
|-----------|----------|
| Create | Add Expense |
| Read | View Expenses, Search Expenses |
| Update | Edit Expense |
| Delete | Delete Expense |

---

## 🖥️ Sample Menu

```text
=================================
       EXPENSE TRACKER PRO
=================================

1. Add Expense
2. View Expenses
3. Total Expenses
4. Search By Category
5. Search By Date
6. Edit Expense
7. Delete Expense
8. Reset All Expenses
9. Exit
```

---

## ⚙️ Compilation

```bash
g++ main.cpp expense.cpp expenseManager.cpp -I../include -o expenseTracker
```

---

## ▶️ Run

```bash
./expenseTracker
```

Windows:

```powershell
.\expenseTracker.exe
```

---

## 🎯 Learning Outcomes

This project helped me learn:

- Designing classes in C++
- Managing data using STL vectors
- Working with files for permanent storage
- Building a menu-driven application
- Implementing CRUD functionality
- Organizing code into multiple source files

---

## 🚀 Future Improvements

- Category-wise Expense Summary
- Monthly Expense Reports
- Sorting Expenses
- CSV Export Support
- GUI Version using Qt/SFML

---

## 👨‍💻 Author

**Yuvraj Singh**

BCA Student | C++ Developer | DSA Enthusiast

LeetCode • GitHub • Open Source Learning Journey 🚀