#include "../include/expenseManager.h"
#include <iostream>
#include <fstream>
#include <map>
#include <algorithm>


void ExpenseManager::addExpense()
{
    std::string date;
    std::string category;
    double amount;

    std::cout << "Enter Date (DD-MM-YYYY): ";
    std::cin >> date;

    std::cout << "Enter Category: ";
    std::cin >> category;

    std::cout << "Enter Amount: ";

    if (!(std::cin >> amount))
    {
        std::cout << "Invalid input! Please enter a numeric value.\n";

        std::cin.clear();
        std::cin.ignore(10000, '\n');

        return;
    }

    if (amount <= 0)
    {
        std::cout << "Amount must be greater than 0.\n";
        return;
    }

    Expense expense(date, category, amount);

    expenses.push_back(expense);

    std::cout << "Expense Added Successfully!\n";
}

void ExpenseManager::viewExpenses()
{
    if (expenses.empty())
    {
        std::cout << "No expenses found!\n";
        return;
    }

    std::cout << "\n----- Expenses -----\n";

    std::cout << "\nTotal Expenses: "
              << expenses.size()
              << "\n\n";

    for (const auto &expense : expenses)
    {
        std::cout << "Date: " << expense.date
                  << " | Category: " << expense.category
                  << " | Amount: " << expense.amount
                  << std::endl;
    }
}

double ExpenseManager::getTotalExpense()
{
    double total = 0;

    for (const auto &expense : expenses)
    {
        total += expense.amount;
    }

    return total;
}

void ExpenseManager::saveToFile()
{
    std::ofstream file("data/expenses.txt");

    for (const auto &expense : expenses)
    {
        file << expense.date << ","
             << expense.category << ","
             << expense.amount << "\n";
    }

    file.close();
}

void ExpenseManager::loadFromFile()
{
    std::ifstream file("data/expenses.txt");

    if (!file.is_open())
        return;

    std::string date, category;
    double amount;

    while (getline(file, date, ','))
    {
        getline(file, category, ',');

        file >> amount;
        file.ignore();

        expenses.push_back(
            Expense(date, category, amount));
    }

    file.close();
}

void ExpenseManager::resetExpenses()
{
    expenses.clear();

    std::ofstream file("expenses.txt");
    file.close();

    std::cout << "All expenses deleted successfully!\n";
}

void ExpenseManager::searchByCategory()
{
    std::string searchCategory;
    bool found = false;

    std::cout << "Enter Category: ";
    std::cin >> searchCategory;

    std::cout << "\n----- Matching Expenses -----\n";

    for (const auto &expense : expenses)
    {
        if (expense.category == searchCategory)
        {
            std::cout << "Date: " << expense.date
                      << " | Category: " << expense.category
                      << " | Amount: " << expense.amount
                      << std::endl;

            found = true;
        }
    }

    if (!found)
    {
        std::cout << "No expenses found in this category!\n";
    }
}

void ExpenseManager::deleteExpense()
{
    if (expenses.empty())
    {
        std::cout << "No expenses found!\n";
        return;
    }

    std::cout << "\n----- Expenses -----\n";

    for (int i = 0; i < expenses.size(); i++)
    {
        std::cout << i + 1
                  << ". Date: " << expenses[i].date
                  << " | Category: " << expenses[i].category
                  << " | Amount: " << expenses[i].amount
                  << std::endl;
    }

    int choice;

    std::cout << "\nEnter expense number to delete: ";
    std::cin >> choice;

    if (choice < 1 || choice > expenses.size())
    {
        std::cout << "Invalid expense number!\n";
        return;
    }

    expenses.erase(expenses.begin() + (choice - 1));

    saveToFile();

    std::cout << "Expense deleted successfully!\n";
}

void ExpenseManager::searchByDate()
{
    std::string searchDate;
    bool found = false;

    std::cout << "Enter Date: ";
    std::cin >> searchDate;

    std::cout << "\n----- Matching Expenses -----\n";

    for (const auto &expense : expenses)
    {
        if (expense.date == searchDate)
        {
            std::cout << "Date: " << expense.date
                      << " | Category: " << expense.category
                      << " | Amount: " << expense.amount
                      << std::endl;

            found = true;
        }
    }

    if (!found)
    {
        std::cout << "No expenses found in this date!\n";
    }
}

void ExpenseManager::editExpense()
{
    if (expenses.empty())
    {
        std::cout << "No expenses found!\n";
        return;
    }

    std::cout << "\n----- Expenses -----\n";

    for (int i = 0; i < expenses.size(); i++)
    {
        std::cout << i + 1
                  << ". Date: " << expenses[i].date
                  << " | Category: " << expenses[i].category
                  << " | Amount: " << expenses[i].amount
                  << std::endl;
    }

    int choice;

    std::cout << "\nEnter expense number to edit: ";
    std::cin >> choice;

    if (choice < 1 || choice > expenses.size())
    {
        std::cout << "Invalid expense number!\n";
        return;
    }

    Expense &expense = expenses[choice - 1];

    std::cout << "Enter New Date: ";
    std::cin >> expense.date;

    std::cout << "Enter New Category: ";
    std::cin >> expense.category;

    std::cout << "Enter New Amount: ";
    std::cin >> expense.amount;

    if (expense.amount <= 0)
    {
        std::cout << "Amount must be greater than 0.\n";
        return;
    }

    saveToFile();

    std::cout << "Expense updated successfully!\n";
}

void ExpenseManager::categoryWiseReport(){
     std::map<std::string, double> categoryTotal;

    for (const auto& expense : expenses)
    {
        categoryTotal[expense.category] += expense.amount;
    }

    std::cout << "\n----- Category Wise Expenses -----\n";

    for (const auto& entry : categoryTotal)
    {
        std::cout << entry.first << " : " << entry.second << '\n';
    }
}

int dateToNumber(const std::string& date)
{
    int day = std::stoi(date.substr(0, 2));
    int month = std::stoi(date.substr(3, 2));
    int year = std::stoi(date.substr(6, 4));

    return year * 10000 + month * 100 + day;
} 

void ExpenseManager::sortByDate()
{
    std::sort(expenses.begin(), expenses.end(),
        [](const Expense& a, const Expense& b)
        {
            int dateA = dateToNumber(a.date);
            int dateB = dateToNumber(b.date);

            return dateA < dateB;
        });

    std::cout << "\nExpenses sorted by date successfully!\n";
}

void ExpenseManager::sortByAmount()
{
    int choice;

    std::cout << "\n1. Low to High\n";
    std::cout << "2. High to Low\n";
    std::cout << "Enter choice: ";
    std::cin >> choice;

    if(choice == 1)
    {
        std::sort(expenses.begin(), expenses.end(),
            [](const Expense& a, const Expense& b)
            {
                return a.amount < b.amount;
            });
    }
    else if(choice == 2)
    {
        std::sort(expenses.begin(), expenses.end(),
            [](const Expense& a, const Expense& b)
            {
                return a.amount > b.amount;
            });
    }
    else
    {
        std::cout << "Invalid choice!\n";
        return;
    }

    std::cout << "\nExpenses sorted successfully!\n";
    viewExpenses();
}