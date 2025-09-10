#include "../includes/atm_management.hpp"
#include "../includes/bank.hpp"
#include <bits/stdc++.h>
using namespace std;

void atmManagement::atm_management() {
  system("clear");
  int choice;
  bool flag;
  cout << "\n\n\n\t\t\t ATM Management System";
  cout << "\n\n 1-User Login &Check Balance";
  cout << "\n\n 2-Withdraw Amount";
  cout << "\n\n 3-Account Details";
  cout << "\n\n 4-Go Back";
  cout << "\n\n Enter Your Choice : ";
  cin >> choice;
  switch (choice) {
  case 1:
    atmManagement::check_balance();
    break;
  case 2:
    atmManagement::withdraw_atm();
    break;
  case 3:
    atmManagement::account_details();
    break;
  case 4:
    bank::go_back();
    break;
  }
}

void atmManagement::check_balance() {
  string uid;
  char passw;
  char p;
  int pincode;
  string password;
  ifstream infile("bank.txt");
  system("clear");
  cout << "\t\t\t User Login & Check Balance ";
  cout << "\n\n\t\tEnter your id: ";
  cin >> uid;
  cout << "\n\n\t\tEnter your pin code: ";
  //   for (int i = 1; i <= 5; i++) {
  cin >> pincode;
  //   }
  cout << "\n\n\t\tEnter your password: ";
  for (int i = 1; i <= 5; i++) {
    cin >> passw;
    password += passw;
  }

  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id && pincode == bank::pin && password == bank::pass) {

      cout << "\t\t\t your balance is : " << bank::balance << "\n";
    }
  }
}

void atmManagement::withdraw_atm() {
  string uid;
  char passw;
  char p;
  int amount;
  int pincode;
  string password;
  bool flag;
  ifstream infile("bank.txt");
  ofstream outfile("temp.txt");
  system("clear");
  cout << "\t\t\t Withdraw Amount  ";
  cout << "\n\n\t\tEnter your id: ";
  cin >> uid;
  cout << "\n\n\t\tEnter your pin code: ";
  //   for (int i = 1; i <= 5; i++) {
  cin >> pincode;
  //   }
  cout << "\n\n\t\tEnter your password: ";
  for (int i = 1; i <= 5; i++) {
    cin >> passw;
    password += passw;
  }

  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id && pincode == bank::pin && password == bank::pass) {

      flag = true;
      cout << "\n\n\t\tenter the amount you want to withdraw : ";
      cin >> amount;
      if (amount <= bank::balance) {
        bank::balance -= amount;
        cout << "\n\n\t\tDone Successfully...\n";

      } else {
        cout << "\n\n\t\tbalance is less...\n";
      }
    }
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
  }
  if (!flag)
    cout << "WRONG INPUTS ... \n";
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
}

void atmManagement::account_details() {
  string uid;
  char passw;
  char p;
  int amount;
  int pincode;
  string password;
  bool flag;
  ifstream infile("bank.txt");
  system("clear");
  cout << "\t\t\t Withdraw Amount  ";
  cout << "\n\n\t\tEnter your id: ";
  cin >> uid;
  cout << "\n\n\t\tEnter your pin code: ";
  //   for (int i = 1; i <= 5; i++) {
  cin >> pincode;
  //   }
  cout << "\n\n\t\tEnter your password: ";
  for (int i = 1; i <= 5; i++) {
    cin >> passw;
    password += passw;
  }
  cout << "\n";
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id && pincode == bank::pin && password == bank::pass) {
      cout << "user id : " << bank::id << " "
           << "user name : " << bank::name << " "
           << "user father's name: " << bank::fname << " "
           << "user's address " << bank::address << " "
           << "phone: " << bank::phone << "\n";
    }
  }
}