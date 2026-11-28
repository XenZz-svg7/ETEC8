#include <iostream>
#include <iomanip>
using namespace std;
int main() {
startProgram:
double amount;
char isMember;
double discountPercent = 0.0;
	cout << "\n=====================================\n";
	cout << "      STORE DISCOUNT CALCULATOR      \n";
	cout << "=====================================\n";
	cout << "Enter purchase amount ($): ";
	cin >> amount;
	cout << "Are you a member? (y/n): ";
	cin >> isMember;
	
if (amount >= 100) {
    discountPercent = 20.0;
} else if (amount >= 50) {
    discountPercent = 10.0;
} else {
    discountPercent = 0.0;
}
switch (isMember) {
    case 'y':
    case 'Y':
        discountPercent += 5.0;
        break;
    case 'n':
    case 'N':
        break;
    default:
        cout << "Invalid input for member status. No extra discount applied.\n";
        break;
}
double discountAmount = amount * (discountPercent / 100.0);
double finalPrice = amount - discountAmount;
cout << fixed << setprecision(2);
cout << "amount=" << amount << ", member=" << isMember 
     << " -> Final price: $" << finalPrice << endl;
     
char choice;
cout << "\nDo you want to run again? (y/n): ";
cin >> choice;
if (choice == 'y' || choice == 'Y') {
    goto startProgram;
}
cout << "Program closed.Goodbye!\n";
return 0;
}