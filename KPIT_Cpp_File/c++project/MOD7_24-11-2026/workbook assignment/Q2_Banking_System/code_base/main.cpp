#include <iomanip>
#include <iostream>
#include <memory>
#include <vector>

#include "Account.hpp"
#include "CreditAccount.hpp"
#include "SavingsAccount.hpp"

int main()
{
    std::vector<std::unique_ptr<Account>> accounts;
    accounts.push_back(std::make_unique<SavingsAccount>(5001, "Anita Rao", 12000.0));
    accounts.push_back(std::make_unique<CreditAccount>(5002, "Vikram Shah", 5000.0, 50000.0));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Banking operations" << std::endl;
    for (const std::unique_ptr<Account>& account : accounts)
    {
        account->display();
    }

    std::cout << "Savings debit 11500.00 -> "
              << (accounts[0]->debit(11500.0) ? "approved" : "rejected") << std::endl;
    std::cout << "Savings debit 2000.00 -> "
              << (accounts[0]->debit(2000.0) ? "approved" : "rejected") << std::endl;
    std::cout << "Savings credit 3000.00 -> "
              << (accounts[0]->credit(3000.0) ? "approved" : "rejected") << std::endl;

    std::cout << "Credit debit 30000.00 -> "
              << (accounts[1]->debit(30000.0) ? "approved" : "rejected") << std::endl;
    std::cout << "Credit debit 25000.00 -> "
              << (accounts[1]->debit(25000.0) ? "approved" : "rejected") << std::endl;
    std::cout << "Credit credit 10000.00 -> "
              << (accounts[1]->credit(10000.0) ? "approved" : "rejected") << std::endl;

    std::cout << "Final state" << std::endl;
    for (const std::unique_ptr<Account>& account : accounts)
    {
        account->display();
    }

    return 0;
}
