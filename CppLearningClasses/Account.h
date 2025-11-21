#pragma once
#include <string>

class Account
{
private:
	std::string name;
	double balance;
public:
	// Constructors
	Account(std::string name = "None", double balance = 0);
	// methods
	void set_balance(double bal);
	double get_balance();
	void set_name(std::string n);
	std::string get_name();
	bool deposit(double amount);
	bool withdraw(double amount);
};

