#ifndef expense_h
#define expense_h

#include <string>

class Expense{
public:
    std::string date;
    std::string category;
    double amount;

    Expense();
    Expense(std::string date, std::string category, double amount);
};
#endif