#include <iostream>
#include "Account.h"

int main() {
	Account frank_account("Frank's Account", 1000.0);

	if (frank_account.deposit(200.0)) {
		std::cout << "Deposit OK" << std::endl;
	}
	else {
		std::cout << "Deposit Not Allowed" << std::endl;
	}

	if (frank_account.withdraw(500.0)) {
		std::cout << "Withdrawal OK" << std::endl;
	}
	else {
		std::cout << "Not Sufficient Funds" << std::endl;
	}

	if (frank_account.withdraw(1500.0)) {
		std::cout << "Withdrawal OK" << std::endl;
	}
	else {
		std::cout << "Not Sufficient Funds" << std::endl;
	}

	double bal = frank_account.get_balance();

	std::cout << "Current Balance: " << bal << std::endl;
	
	std::cin.get();
	return 0;
}