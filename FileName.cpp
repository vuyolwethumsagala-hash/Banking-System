#include <iostream>
#include <iomanip>
using namespace std;
void showBalance(double balance);
double deposit();
double withdraw(double balance);

double balance = 0.0;
int choice = 0;

int main() {
	do {
		
		cout << "*************************" << endl;
		cout << "Welcome to our banking app" << endl;
		cout << "**************************" << endl;
		cout << " Enter Choice" << endl;
		cout << "**************************" << endl;
		cout << "1.Show balance " << endl;
		cout << "2.Make a Deposit  " << endl;
		cout << "3.Make a Withdrawal" << endl;
		cout << "4. Exit Banking App" << endl;
		cin >> choice;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(10000, '\n');
			choice = 0;
			cout << "Invalid chioce us numbers between (1-4)" << endl;
		}
		switch (choice) {
		case 1: showBalance(balance);
			break;
		case 2:balance += deposit();
			showBalance(balance);
			break;
		case 3: balance -= withdraw(balance);
			showBalance(balance);
			break;

		case 4: cout << "Thank you for using our Banking app " << endl;
			break;
		default: "Invalid choice";
		}
	} while (choice != 4);
	return 0;
}
void showBalance(double balance) {
	cout << " Your balance is:R" << setprecision(2)<< fixed<< balance << endl;

}
double deposit() {
	double amount = 0;
	cout << "Enter amount you want to deposit" << endl;
	cin >> amount;
	if (amount > 0) 
	{
	return amount;
	}
	else {
		cout << " Enter a valid amount" << endl;
		return 0;
	}

}double withdraw(double balance) {
	double amount = 0;
	cout << "Enter amount you want to withdraw" << endl;
	cin >> amount;
	if (amount > balance) {
		cout << " Insufficient funds" << endl;
	}
	else 
		if(amount < 0)
		{
			cout << " Not a valid amount!" << endl;
			return 0;

	}else
		{
			return amount;
		}
}

