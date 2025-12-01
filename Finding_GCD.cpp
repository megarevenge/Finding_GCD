#include <iostream>

using namespace std;

int gcd(int a, int b) {
	if (a % b == 0) {
		return b;
	}
	else if (a < b) {
		a, b = b, a;
		return gcd(b, a % b);
	}
	else {
		return gcd(b, a%b);
	}
}

double withdraw(double &balance, double amount) {
	return balance - amount;
}

int addBonus(int& grade, int bonus) {
	return grade + bonus;
}

int main() {
	// Task 1
	int choice, a, b, grade, bonus;
	double balance, amount;
	
	do {
		cout << "===MENU===" << endl;
		cout << "1. GCD" << endl;
		cout << "2. Banking" << endl;
		cout << "3. Grading" << endl;
		cout << "4. Exit" << endl;
		cout << "Choose an option: ";
		cin >> choice;
		switch (choice) {
		case 1:
			do {
				cout << "Enter two possible integers: ";
				cin >> a >> b;
				if (a <= 0 || b <= 0) {
					cout << "Invalid data!" << endl;
				}
				else {
					cout << "GCD = " << gcd(a, b) << endl;
				}
			} while (a <= 0 || b <= 0);
			break;
		case 2:
			do {
				cout << "Enter current balance: ";
				cin >> balance;
				if (balance <= 0) {
					cout << "Invalid data!" << endl;
				}
				else {
					do {
						cout << "Enter withdraw amount: ";
						cin >> amount;
						if (amount <= 0 || amount > balance) {
							cout << "Invalid data!" << endl;
						}
						else {
							cout << "Withdrawal successful." << endl;
							cout << "Remaining balance: " << withdraw(balance, amount) << endl;
						}
					} while (amount <= 0 || amount > balance);
				}
			} while (balance <= 0 || (amount <= 0 || amount > balance));
			break;
		case 3:
			do {
				cout << "Enter current grade: ";
				cin >> grade;
				if (grade <= 0 || grade >= 100) {
					cout << "Invalid data!" << endl;
				}
				else {
					do {
						cout << "Enter bonus points: ";
						cin >> bonus;
						if (bonus <= 0 || (bonus > (100 - grade))) {
							cout << "Invalid data!" << endl;
						}
						else {
							cout << "Bonus applied." << endl;
							cout << "Updated grade: " << addBonus(grade, bonus) << endl;
						}
					} while (bonus <= 0 || (bonus > (100 - grade)));
				}
			} while ((grade <= 0 || grade >= 100) || (bonus <= 0 || (bonus > (100 - grade))));
			break;
		case 4:
			cout << "Thank you! Program ended!" << endl;
			break;
		}
	} while (choice != 4);




	
}