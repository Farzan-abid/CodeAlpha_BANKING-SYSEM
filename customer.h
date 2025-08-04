#pragma once
#include<iostream>
#include"account.h"
using namespace std;
class customer {
private:
	string name;
	account* a;
	long long phone_no;
	string email;
public:
	customer() {
		name = "";
		a = new account;
		phone_no = 00000000000;
		email = "";

	}

	void add_name(string name) {
		this->name = name;
	}
	void add_phone_no(long long pno) {
		this->phone_no = pno;
	}
	void add_email(string email) {
		this->email = email;
	}
	long long get_phoneno() {
		return phone_no;
	}
	string get_name() {
		return name;
	}

	string get_email() {
		return email;
	}
	account* get_account() {
		return a;
	}
	void display_customer() {
		cout << " NAME :" << name << endl;
		cout << " CONTACT NUMBER: " << phone_no << endl;
		cout << " MAIL :" << email << endl;
		a->display_acc();
	}

};