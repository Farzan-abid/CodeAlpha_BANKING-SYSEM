#include<iostream>
#include"banking.h"

using namespace std;
int main() {
	bank b;
	int op;
	do {
		cout << " press 1 to add customer ." << endl;  // signup functionality to create customer
		cout << " press 2 to manage customers." << endl;// manage customers (non confidential info)
		cout << " press 3 to login customer ." << endl; //manage customer and accounts after login
		cout << " press 4 to exit ." << endl;
		op = input<int>("int");
		switch (op) {
		case 1:
			b.add_customer();
			break;
		case 2:
			b.manage_customers();
			break;
		case 3:
			b.login();
			break;
		case 4:
			break;
		default:
			cout << " INVALID CREDENTIAL:" << endl;
			break;

		}


	} while (op != 4);

	return 0;




}