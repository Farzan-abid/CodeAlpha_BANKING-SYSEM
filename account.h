#pragma once
#include<iostream>
#include"transaction.h"
using namespace std;
class account {
private:
	long long accno;
	int pin;
	transaction* t;
	int no_of_transactions;;
	int balance;
public:
	account() {
		accno = rand() % 1000000000000;
		pin = rand() % 10000;
		t = new transaction[100];
		balance = 0000;
		no_of_transactions = 0;
	}

	void  set_pin(int pin) {
		this->pin = pin;
	}
	void change_amount(int amount, char op) {
		if (op == '+') {
			balance += amount;
		}
		else {
			balance -= amount;
		}
	}
	long long get_accno() {
		return accno;
	}
	int get_balance() {
		return balance;
	}
	transaction* get_transaction() {
		return t;
	}

	void display_acc() {
		cout << " ACCOUNT NO:" << accno << endl;
		cout << " BALANCE :" << balance << endl;
	}

	int get_no_of_transactions() {
		return no_of_transactions;
	}
	int get_pin() {
		return pin;
	}
	void add_a_transaction(string senders_name, long long senders_accno, string recievers_name, long long recievers_accno, string type, int amount) {
		if (type == "TRANSFER") {
			t[no_of_transactions].set_recievers_accno(recievers_accno);
			t[no_of_transactions].set_amount(amount);
			t[no_of_transactions].set_reciever_name(recievers_name);
			t[no_of_transactions].set_usersname(senders_name);
			t[no_of_transactions].set_users_accno(senders_accno);
			t[no_of_transactions].set_type(type);
			no_of_transactions++;
		}
		else {
			t[no_of_transactions].set_amount(amount);
			t[no_of_transactions].set_usersname(senders_name);
			t[no_of_transactions].set_users_accno(senders_accno);
			t[no_of_transactions].set_type(type);
			no_of_transactions++;
		}
	}
};