#include "account.h"
#include <iostream>

static void addBonus(Account& account) {
    account.deposit(500);
}

static void replaceAccount(Account* a) {
    Account account("Mallory", 999999);
    a = &account;
}

int main() {
    Account alice("Alice", 10000);
    Account bob("Bob", 2500);

    std::cout << "Start:        " << alice.toString() << + " | " << bob.toString() << std::endl;

    alice.deposit(1550);
    std::cout << "Deposit:      " << alice.toString() << std::endl;

    bool ok = bob.withdraw(5000);
    std::cout << "Withdraw ok?  " << (ok ? "true" : "false") << " -> " << bob.toString() << std::endl;

    ok = alice.transfer(bob, 3000);
    std::cout << "Transfer ok  ?  " << (ok ? "true" : "false") << " -> " << alice.toString() << " | " << bob.toString() << std::endl;

    addBonus(bob);
    std::cout << "After bonus:  " << bob.toString() << std::endl;

    replaceAccount(&bob);
    std::cout << "After replace: " << bob.toString() << std::endl;

    Account& sameAsAlice = alice;
    sameAsAlice.withdraw(1000);
    std::cout << "Alias:        " << alice.toString() << std::endl;

    try {
        alice.deposit(-5);
    } catch (const std::invalid_argument& e) {
        std::cout << "Error:        " << e.what() << std::endl;
    }

    return 0;
}