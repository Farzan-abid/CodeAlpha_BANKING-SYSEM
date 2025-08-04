#pragma once
#include<iostream>
#include"customer.h"
#include"transaction.h"
using namespace std;
template<typename t>
t input(string data_type) {
	t val;
	if (data_type == "string") {
		string val;
	}
	else if (data_type == "long long") {
		long long val;
	}
	else if (data_type == "int") {
		int val;
	}
	else if (data_type == "double") {
		double val ;
	}
	else {
		float val;
	}
	do {
		cin >> val;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(512, '\n');
			cout << " INVALID INPUT " << endl;

		}
		else {
			return val;
		}
	} while (!cin.fail());
}

class bank {
private:
	customer* c;
	int c_count;
public:
	bank() {
		c = new customer[100];
		c_count = 0;
	}

	void add_customer() {
		string name,mail;
		long long phone_no;
		cout << " Enter Customer Name: ";
		name = input<string>("string");
		cout << " Enter phone_no: ";
		phone_no = input<long long>("long long");
		cout << " Enter Mail: ";
		mail = input<string>("string");

		c[c_count].add_email(mail);
		c[c_count].add_phone_no(phone_no);
		c[c_count].add_name(name);
		cout << "                                    account created successfully  " << endl;
		cout << "                                      your accno is : " << c[c_count].get_account()->get_accno() << endl;
		cout << "                                        your pin is : " << c[c_count].get_account()->get_pin() << endl;

		c_count++;

	}
	void login() {
		long long accno;
		int pin;
		cout << " enter your accno :";
		accno = input<long long>("long long");
		cout << " enter pin :";
		pin = input<int>("int");
		for (int i = 0;i < c_count;i++) {
			if (c[i].get_account()->get_accno() == accno && c[i].get_account()->get_pin()==pin) {
				int op,amount;
				do {
					cout << " press 1 to view balance." << endl;
					cout << " press to 2 to withdraw. " << endl;
					cout << " press 3 to deposit ." << endl;
					cout << " press 4 to transfer ." << endl;
					cout << " press 5 to view alltransactions " << endl;
					cout << " press 6 to view latest transactions" << endl;
					cout << " press 7 to change details.  " << endl;
					cout << " press 8 to logout" << endl;
					op = input<int>("int");
					bool customer_exists = false;
					switch (op) {
					case 1:
						cout << " BALANCE :" << c[i].get_account()->get_balance() << endl;
						break;
					case 2:
						cout << " enter the amount to withdraw :";
						;
						amount = input<int>("int");
						if (c[i].get_account()->get_balance() >= amount) {
							c[i].get_account()->change_amount(amount, '-');
							c[i].get_account()->add_a_transaction(c[i].get_name(),c[i].get_account()->get_accno(),"",000,"WITHDRAWAL",amount);
							cout << " withdrawal successful" << endl;
							cout << " REMAINING BALANCE :" << c[i].get_account()->get_balance() << endl;
						}
						else {
							cout << " INSUFFICIENT FUNDS " << endl;
						}
						break;
					case 3 :
						cout << " enter the amount to deposit :";
						
						amount = input<int>("int");
						c[i].get_account()->change_amount(amount, '+');
						c[i].get_account()->add_a_transaction(c[i].get_name(), c[i].get_account()->get_accno(), "", 000, "DEPOSITION", amount);
						cout << " AMOUNT ADDED SUCCESSFULLY " << endl;
						cout << " UPDATED BALANCE :" << c[i].get_account()->get_balance() << endl;
						break;
					case 4:
						cout << " enter the recievers accno:";
						long long recievers_accno;
						recievers_accno = input <long long>("long long");
						
						for (int j = 0;j < c_count;j++) {
							if (c[j].get_account()->get_accno() == recievers_accno) {
								cout << "                                        ACCOUNT FOUND ( RECIEVER " << c[j].get_name() << ")" << endl;
								cout << "                                        enter the amount to transfer :";
								int amount;
								amount = input<int>("int");
								if (c[i].get_account()->get_balance() >= amount) {
									c[i].get_account()->change_amount(amount, '-');
									c[j].get_account()->change_amount(amount, '+');

									c[i].get_account()->add_a_transaction(c[i].get_name(), c[i].get_account()->get_accno(), c[j].get_name(),c[j].get_account()->get_accno(), "TRANSFER", amount);
									c[j].get_account()->add_a_transaction(c[i].get_name(), c[i].get_account()->get_accno(), c[j].get_name(), c[j].get_account()->get_accno(),"TRANSFER", amount);
									cout << "TRANSFER SUCCESSFULL " << endl;
									cout << "REMAINING BALANCE :" << c[i].get_account()->get_balance() << endl;
									customer_exists = true;
								}
								else {
									cout << " INSUFFICIENT FUNDS" << endl;
								}



							}
						}if (customer_exists == false) {
							cout <<  " no such account exists"<<"\n" << endl;
						}
						break;
					case 5:
						cout << "                               ALL TRANSACTIONS" << endl;
						for (int j = 0;j < c[i].get_account()->get_no_of_transactions();j++) {
							c[i].get_account()->get_transaction()[j].display();
						}
						break;
					case 6:
						cout << "                               LATEST TRANSACTIONS" << endl;
						for (int j = c[i].get_account()->get_no_of_transactions()-1;j >= 0 && j >= c[i].get_account()->get_no_of_transactions() - 5;j--) {
							c[i].get_account()->get_transaction()[j].display();
						}
						break;
					case 7:
						change_details_for_customers(c[i]);

						break;
					case 8:
						break;
					default :
						cout << "                                    INVALID INPUT" <<endl;

						

					}
				} while (op != 8);


			}
		}

	}
	void manage_customers() {
		int op;	int pin;
		long long acc_no;
		do {
			cout << " enter 1 to view all customers " << endl;
			cout << " enter 2 to remove customers :" << endl;
			cout << " enter 3 to change customers details " << endl;
			cout << " enter 4 to go back" << endl;
			op = input<int>("int");
			switch (op) {
			case 1:
				cout << "                                      ALL CUSTOMERS ( NON _CONFIDENTIAL DETAILS)  " << endl;
				for (int i = 0;i < c_count;i++) {
					c[i].display_customer();
					cout << "---------------------------------------------------------------------------------------------------------------------------------" << endl;
				}
				break;
			case 2:
				
				cout << " enter acc_no to delete :";
				acc_no = input<long long>("long long");
				cout << " enter the account's pin :";
				pin = input<int>("int");
				for (int i = 0;i < c_count;i++) {
					if (c[i].get_account()->get_accno() == acc_no && c[i].get_account()->get_pin() == pin) {
						for (int j = i;j < c_count;j++) {
							c[j] = c[j + 1];
						}
						cout << " account deleted successfully " << endl;
						break;
					}cout << "  INCORRECT CREDENTIALS " << endl;
				}continue;

				break;
			case 3:
			
				cout << " enter acc_no of the customer to change details :";
				acc_no = input<long long>("long long");
				cout << " enter the account's pin :";
				pin = input<int>("int");
				for (int i = 0;i < c_count;i++) {
					if (c[i].get_account()->get_accno() == acc_no && c[i].get_account()->get_pin() == pin) {
						int ch;string name, new_mail;int new_pin;
						long long phone_num;
						do {
							cout << " enter 1 change customers name:" << endl;
							cout << " enter 2 to change phonenumber :" << endl;
							cout << " press 3 to change pin." << endl;
							cout << " press 4 to change email address ." << endl;
							cout << " enter 5 to go back" << endl;
							ch = input<int>("int");
							switch (ch) {
							case 1:
								cout << " enter new name :";
								name = input<string>("string");
								c[i].add_name(name);

								break;
							case 2:
								cout << " enter new phone_number :";
								phone_num = input<long long>("long long");
								c[i].add_phone_no(phone_num);
								break;
							case 3:
								cout << " enter the new pin:";
								new_pin = input<int>("int");
								c[i].get_account()->set_pin(new_pin);
								break;
							case 4:
								cout << " enter new mail:";
								new_mail = input<string>("string");
								c[i].add_email(new_mail);
								break;
							case 5:
								break;
							default:
								cout << " INVALID INPUT " << endl;
								break;


							}
						} while (ch != 5);
						
					
					}
				}

				break;


			}

		} while (op != 4);
	}
	
	void change_details_for_customers(customer&cus_alias) {
		int ch;string name, new_mail;int new_pin;
		long long phone_num;
		do {
			cout << " enter 1 change customers name:" << endl;
			cout << " enter 2 to change phonenumber :" << endl;
			cout << " press 3 to change pin." << endl;
			cout << " press 4 to change email address ." << endl;
			cout << " enter 5 to go back" << endl;
			ch = input<int>("int");
			switch (ch) {
			case 1:
				cout << " enter new name :";
				name = input<string>("string");
				cus_alias.add_name(name);

				break;
			case 2:
				cout << " enter new phone_number :";
				phone_num = input<long long>("long long");
				cus_alias.add_phone_no(phone_num);
				break;
			case 3:
				cout << " enter the new pin:";
				new_pin = input<int>("int");
				cus_alias.get_account()->set_pin(new_pin);
				break;
			case 4:
				cout << " enter new mail:";
				new_mail = input<string>("string");
				cus_alias.add_email(new_mail);
				break;
			case 5:
				break;
			default:
				cout << " INVALID INPUT " << endl;
				break;


			}
		} while (ch != 5);

	}



};
