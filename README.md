# Expense Tracker Pro  

A modern console-based Expense Tracker built in C++ using Object-Oriented Programming (OOP), STL, and File Handling.

This application helps users manage daily expenses by allowing them to add, view, search, edit, delete, and persist expense records efficiently.

---
 
## 📦 Current Version 

**v1.2.0**

### What's New?
- Category-wise Expense Reports
- Sort Expenses By Date
- Sort Expenses By Amount
- Improved Expense Analysis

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
- 📈 Category-wise Expense Report
- 📅 Sort Expenses By Date
- 💰 Sort Expenses By Amount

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
- STL Vector
- STL Map
- STL Sort
- Lambda Functions / Custom Comparators
- File Handling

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
3. View Category Wise Expenses
4. Total Expenses
5. Search By Date
6. Search By Category
7. Sort By Date
8. Sort By Amount
9. Edit Expense
10. Delete Expense
11. Reset All Expenses
12. Exit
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

- Budget Tracking
- Monthly Expense Reports
- Top Spending Category
- Highest & Lowest Expense Analytics
- CSV Export Support
- Multiple User Profiles
- Database Integration (SQLite/MySQL)
- GUI Version using Qt/SFML

---

## 👨‍💻 Author

**Yuvraj Singh**

BCA Student | C++ Developer | DSA Enthusiast

LeetCode • GitHub • Open Source Learning Journey 🚀