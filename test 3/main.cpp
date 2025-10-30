#include <iostream>
#include <string>
#include "BankAccount.h"

using namespace std;

int main() {
	int choice = -1;

	string ownerName;
	BankAccount account(ownerName, 50);
	double amount;

	cout << "Quel compte souhaitez-vous regarder ? : ";
	cin >> ownerName;
	cout << endl;

		while (choice != 0) {

		cout << " Compte bancaire de : " << ownerName << endl;

		cout << "1. ajouter une somme d'argent au compte bancaire" << endl;
		cout << "2. retirer une somme d'argent au compte bancaire" << endl;
		cout << "3. voir la somme sur le compte bancaire" << endl;
		cout << "0. exit" << endl;

		cin >> choice;

		switch (choice) {
			
		case 1 :

			cout << "Quel montant ? :";
			cin >> amount;
			account.deposit(amount);
			cout << endl;
			break;

		case 2:

			cout << "Quel montant ? :";
			cin >> amount;
			account.withdraw(amount);
			cout << endl;
			break;

		case 3:
			cout << "solde actuel : " << account.getBalance() << " euros" << endl;
			cout << endl;
			break;

		}	
	}
cout << "Merci d'avoir utilise ce service." << endl;
}