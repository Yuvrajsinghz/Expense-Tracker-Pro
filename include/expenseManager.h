#ifndef EXPENSE_MANAGER_H
#define EXPENSE_MANAGER_H

#include <vector>
#include "expense.h"

class ExpenseManager
{
private:
    std::vector<Expense> expenses;

public:
    void addExpense();
    void viewExpenses();
    double getTotalExpense();
    void saveToFile();
    void loadFromFile();
    void resetExpenses();
    void searchByCategory();
    void searchByDate();
    void deleteExpense();
    void editExpense();
    void categoryWiseReport();
    void sortByDate();
    void sortByAmount();
};
#endif