#pragma once
#include<iostream>
using namespace std;
class transaction {
private:
	static int gid;
	string users_name;
	long long users_accno;
	int transaction_id;
	int amount;
	string type;
	string recievers_name;
	long long recievers_accno;
public:
	transaction() {
		gid++;
		transaction_id = gid;
		amount = 0;
		users_name = "";
		users_accno = 000;
		type = "";
		recievers_name = "";
		recievers_accno=00;
	}
	void set_usersname(string usersname) {
		users_name = usersname;
	}
	void set_users_accno(long long accno) {
		users_accno = accno;
	}
	void set_reciever_name(string recievers_name) {
		this->recievers_name = recievers_name;

	}
	void set_recievers_accno(long long recievers_accno) {
		this->recievers_accno = recievers_accno;
	}
	long long get_recievers_accno() {
		return recievers_accno;
	}
	string  get_recievers_name() {
		return recievers_name;
	}
	string get_usersname() {
		return users_name;
	}
	void set_type(string type) {
		this->type = type;
	}
	string get_type() {
		return type;
	}
	long long get_users_accno() {
		return users_accno;
	}
	void set_amount(int amount) {
		this->amount = amount;
	}
	int get_amount() {
		return amount;
	}
	int get_tid() {
		return transaction_id;
	}
	void display() {
		cout << " TRANSACTION ID :" << this->get_tid() << endl;
		cout << " TYPE :" << type << endl;
		cout << " AMOUNT :" << get_amount() << endl;
	}
	void display(string type) {
		cout << " TRANSACTION ID :" << this->get_tid() << endl;
		cout << " TYPE :" << type << endl;
		cout << " RECIEVERS NAME :" << recievers_name << endl;
		cout << " RECIEVERS ACCOUNT NO:" << recievers_accno << endl;
		cout << " AMOUNT :" << get_amount() << endl;
	}

};
int transaction::gid = 0;

class transfer :public transaction {
private:
	string type;
	string recievers_name;
	long long recievers_accno;
public:
	transfer(string type,string recievers_name,long long recievers_accno,int amount,string users_name,long long users_accno){
		this->type = type;
		this->recievers_accno = recievers_accno;
		this->recievers_name =recievers_name;
		set_usersname(users_name);
		set_users_accno(users_accno);
	}
	void set_recievers_name(string name) {
		this->recievers_name = name;
	}
	void set_recievers_accno(long long accno) {
		recievers_accno = accno;
	}
	string get_recievers_name() {
		return recievers_name;
	}
	long long get_recievers_accno() {
		return recievers_accno;
	}
	void display() {
		cout << " TRANSACTION ID :" << this->get_tid() << endl;
		cout << " TYPE :" << type << endl;
		cout << " RECIEVERS NAME :" << recievers_name << endl;
		cout << " RECIEVERS ACCOUNT NO:" << recievers_accno << endl;
		cout << " AMOUNT :" << get_amount() << endl;
	}
};
class debit_credit :public transaction {
private:
	string type;
public:
	debit_credit(string type,int amount,string users_name,long long users_accno) {
		this->type = type;
		set_amount(amount);
		set_usersname(users_name);
		set_users_accno(users_accno);

	}
	void display() {
		cout << " TRANSACTION ID :" << this->get_tid() << endl;
		cout << " TYPE :" << type << endl;
		cout << " AMOUNT :" << get_amount() << endl;
	}
};