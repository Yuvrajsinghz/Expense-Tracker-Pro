#include <iostream>
#include "../include/expenseManager.h"

int main()
{
    ExpenseManager manager;

    manager.loadFromFile();

    int choice;

    do
    {
        std::cout << "\n===== Expense Tracker =====\n";
        std::cout << "1. Add Expense\n";
        std::cout << "2. View Expenses\n";
        std::cout << "3. Total Expenses\n";
        std::cout << "4. Search By Date\n";
        std::cout << "5. Search By Category\n";
        std::cout << "6. Edit Expense\n";
        std::cout << "7. Delete Expense\n";
        std::cout << "8. Reset All Expenses\n";
        std::cout << "9. Exit\n";
        std::cout << "Enter Choice: ";
        std::cin >> choice;

        switch (choice)
        {
        case 1:
            manager.addExpense();
            manager.saveToFile();
            break;

        case 2:
            manager.viewExpenses();
            break;

        case 3:
            std::cout << "Total Expense: "
                      << manager.getTotalExpense()
                      << std::endl;
            break;

        case 4:
            manager.searchByDate();
            break;

        case 5:
            manager.searchByCategory();
            break;

        case 6:
            manager.editExpense();
            break;
        case 7:
            manager.deleteExpense();
            break;

        case 8:
        {
            char confirm;

            std::cout << "Are you sure? (y/n): ";
            std::cin >> confirm;

            if (confirm == 'y' || confirm == 'Y')
            {
                manager.resetExpenses();
            }

            break;
        }

        case 9:
            std::cout << "Goodbye!\n";
            break;

        default:
            std::cout << "Invalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}