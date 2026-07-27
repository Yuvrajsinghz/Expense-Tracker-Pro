#include "../include/expense.h"

Expense::Expense()
{
    date = "";
    category = "";
    amount = 0.0;
}

Expense::Expense(std::string date, std::string category, double amount)
{
    this->date = date;
    this->category = category;
    this->amount = amount;
}