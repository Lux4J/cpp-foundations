#ifndef ACCOUNT_H
#define ACCOUNT_H
#include <string>

class Account {
private:
    std::string owner;
    long balance;

public:
    Account(std::string owner, long balance);

std::string getOwner();
long getBalance();

void deposit(long cents);

bool withdraw(long cents);
bool transfer(Account& other, long cents);

std::string toString();
};

#endif // ACCOUNT_H