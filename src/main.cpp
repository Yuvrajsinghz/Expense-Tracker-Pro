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
        std::cout << "1.  Add Expense\n";
        std::cout << "2.  View Expenses\n";
        std::cout << "3.  View Category Wise Expenses\n";
        std::cout << "4.  Total Expenses\n";
        std::cout << "5.  Search By Date\n";
        std::cout << "6.  Search By Category\n";
        std::cout << "7.  Sort By Date\n";
        std::cout << "8.  Sort By Amount\n";
        std::cout << "9.  Edit Expense\n";
        std::cout << "10. Delete Expense\n";
        std::cout << "11. Reset All Expenses\n";
        std::cout << "12. Exit\n";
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
            manager.categoryWiseReport();
            break;

        case 4:
            std::cout << "Total Expense: "
                      << manager.getTotalExpense()
                      << std::endl;
            break;

        case 5:
            manager.searchByDate();
            break;

        case 6:
            manager.searchByCategory();
            break;

        case 7:
            manager.sortByDate();
            manager.saveToFile();
            break;

        case 8:
            manager.sortByAmount();
            break;

        case 9:
            manager.editExpense();
            manager.saveToFile();
            break;

        case 10:
            manager.deleteExpense();
            manager.saveToFile();
            break;

        case 11:
        {
            char confirm;

            std::cout << "Are you sure? (y/n): ";
            std::cin >> confirm;

            if (confirm == 'y' || confirm == 'Y')
            {
                manager.resetExpenses();
                manager.saveToFile();
            }

            break;
        }

        case 12:
            std::cout << "Goodbye!\n";
            break;

        default:
            std::cout << "Invalid Choice!\n";
        }

    } while (choice != 12);

    return 0;
}