#include "account.h"
#include <stdexcept>
#include <format>

Account::Account(std::string owner, long balance) : owner(owner), balance(balance) {}

std::string Account::getOwner() {
    return owner;
}

long Account::getBalance() {
    return balance;
}

void Account::deposit(long cents) {
    if (cents <= 0) {
        throw std::invalid_argument("deposit must be positive");
    }
    balance += cents;
}

bool Account::withdraw(long cents) {
    if (cents <= 0) {
        throw std::invalid_argument("withdrawal must be positive");
    }
    if (balance < cents) {
        return false; // Insufficient funds
    }
    balance -= cents;
    return true;
}

bool Account::transfer(Account& other, long cents) {
    if (!withdraw(cents)) {
        return false; // Insufficient funds
    }
    other.deposit(cents);
    return true;
}

std::string Account::toString() {
    return std::format("{}: ${}.{:02}", owner, balance / 100, balance % 100);
}