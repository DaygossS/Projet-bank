#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
	string ownerName;
	int balance;

public:
	BankAccount(string name, double initialBalance) {
		balance = initialBalance;
		ownerName = name;
	}
	double deposit(double amount) {
		balance += amount;
		return balance;
	}
	double withdraw(double amount) {
		if (amount > balance) {
			cout << "Pas assez d'argent pour retirer la somme de  " << amount << " euros" << endl;

			return balance;
		}
		balance -= amount;
		return balance;
	}
	double getBalance() {
		return balance;
	}
};