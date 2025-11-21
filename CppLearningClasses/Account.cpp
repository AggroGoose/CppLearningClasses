#include "Account.h"
#include <string>

// Constructor
Account::Account(std::string name_val, double bal_val)
	: name {name_val}, balance {bal_val} { }

void Account::set_balance(double bal) {
	balance = bal;
}

double Account::get_balance() {
	return balance;
}

void Account::set_name(std::string n) {
	name = n;
}

std::string Account::get_name() {
	return name;
}

bool Account::deposit(double amount) {
	balance += amount;
	return true;
}

bool Account::withdraw(double amount) {
	if (balance - amount >= 0) {
		balance -= amount;
		return true;
	}
	else {
		return false;
	}
}