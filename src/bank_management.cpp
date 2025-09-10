
#include "bank_management.hpp"
#include "bank.hpp"
#include <bits/stdc++.h>

using namespace std;
// notes

// 1-either create bankManagement object and use it , or make  class members
// static and define the declared variables in bank_management.hpp in .cpp file
// declared static variables must be defined once in one cpp file in whole
// project 

// 2-we made the variables in bank as we will use the same variables in
// the atm class too but the vraiables are private in bank so we can make
// bankManagement class a friend to bank class and the atm class as well to be
// able to use these variables with the functions of atm and bank classes

//  3- in the frist approach we used one bank class and it contained the variables and
// classes and created bank object in the main function and used it along the
// whole app Define static members
std::string bank::id = "";
std::string bank::name = "";
std::string bank::fname = "";
std::string bank::address = "";
int bank::pin = 0;
std::string bank::pass = "";
std::string bank::phone = "";
float bank::balance = 0.0f;

bool bank::login_bank() {
  string email;
  string pass;
  string pincode;
  char ch;
  char ch1;
  system("clear");
  cout << "\n\n\t\t\t login account";
  cout << "\n\nEmail : ";

  getline(cin, email);
  cout << "\n\nPin Code: ";

  for (int i = 1; i <= 5; i++) {
    cin >> ch;
    pincode += ch;
  }

  cout << "\n\nPassWord: ";

  for (int i = 1; i <= 5; i++) {
    cin >> ch1;
    pass += ch1;
  }
  if (email == "bassantehab50@gmail.com" && pincode == "12345" &&
      pass == "11111") {
    return true;
  } else {
    return false;
  }
}

void bankManagement::bank_management() {
  system("clear");
  int choice;

  cout << "\n\n\n\t\t\t Bank Management System";
  cout << "\n\n 1-New User";
  cout << "\n\n 2-Deposite Amount";
  cout << "\n\n 3-Withdraw Amount";
  cout << "\n\n 4-Transfer Amount";
  cout << "\n\n 5-Bill_Payment";
  cout << "\n\n 6-Search User";
  cout << "\n\n 7-Edit User";
  cout << "\n\n 8-Delete User ";
  cout << "\n\n 9-Show All Users ";
  cout << "\n\n 10-Go Back ";
  cout << "\n\n Enter Your Choice : ";
  cin >> choice;
  switch (choice) {
  case 1:
    new_user();
    break;
  case 2:
    deposit();
    break;
  case 3:
    withdraw();
    break;
  case 4:
    transfer();
    break;
  case 5:
    Bill_Payment();
    break;
  case 6:
    search_user();
    break;
  case 7:
    edit_user();
    break;
  case 8:
    delete_user();
    break;
  case 9:
    show_all_users();
    break;
  case 10:
    bank::go_back();
    break;
  }
}

void bankManagement::new_user() {
  system("clear");
  fstream file;
  int p;
  string n, f, pa, a, ph, i;
  float b;
  bool exists = false;
  cout << "\n\n\t\t\t Add New User";
  cout << "\n\n User Id:";
  cin >> bank::id;
  cout << "\n\n Name:";
  cin >> bank::name;
  cout << "\n\n Father Name:";
  cin >> bank::fname;
  cout << "\n\n Address:";
  cin.ignore();
  getline(cin, bank::address);
  // cin >> address;
  cout << "\n\n PinCode (5 digits):";
  cin >> bank::pin;
  cout << "\n\n Password:";
  cin >> bank::pass;
  cout << "\n\n Phone no:";
  cin >> bank::phone;
  cout << "\n\n Current Balance:";
  cin >> bank::balance;

  ifstream infile("bank.txt");
  while (infile >> i >> n >> f >> a >> p >> pa >> ph >> b) {
    if (i == bank::id) {
      exists = true;
      break;
    }
  }
  infile.close();

  if (exists) {
    cout << "user Id already exists...";
  } else {
    ofstream outfile("bank.txt", ios::app);
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
    outfile.close();
    cout << "\n\n New user added successfully...";
  }
}

void bankManagement::search_user() {
  ifstream infile("bank.txt");
  string uid;
  bool flag;
  cout << "enter the id of the user: ";
  cin >> uid;
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id) {
      flag = true;
      cout << "user id : " << bank::id << " "
           << "user name : " << bank::name << " "
           << "user father's name: " << bank::fname << " "
           << "user's address " << bank::address << " "
           << "phone: " << bank::phone << "\n";
    }
  }
  if (!flag) {
    cout << "not found...\n";
  }
}

void bankManagement::show_all_users() {
  ifstream infile("bank.txt");
  // string uid;
  // cout << "enter the id of the user: ";
  // cin >> uid;
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {

    cout << "user id : " << bank::id << " "
         << "user name : " << bank::name << " "
         << "user father's name: " << bank::fname << " "
         << "user's address " << bank::address << " "
         << "phone: " << bank::phone << "\n";
  }
}

void bankManagement::deposit() {
  system("clear");
  cout << "\n\n\n\t\t\t Deposit Option";
  string uid;
  int amount;
  bool found = false;

  cout << "\n\n\t\t Enter the user's id: ";
  cin >> uid;

  ifstream infile1("bank.txt", ios::in);
  ofstream outfile("temp.txt", ios::out | ios::trunc); // overwrite file

  while (infile1 >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (bank::id == uid) {
      found = true;
      cout << "\n\n\t\tPlease enter the amount you want to deposit: ";
      cin >> amount;
      bank::balance += amount;
      cout << "\n\n\t\tMoney deposited successfully. New balance = "
           << bank::balance << "\n";
    }

    // Always write the (possibly updated) record
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
  }

  infile1.close();
  outfile.close();

  remove("bank.txt");
  rename("temp.txt", "bank.txt");

  if (!found) {
    cout << "\t\t\tUser id not found...\n";
  }
}

void bankManagement::withdraw() {
  cout << "\n\n\n\t\t\t Withdraw Option";
  system("clear");
  string uid;
  int amount;
  bool found = false;
  cout << "\n\n\t\tenter user's id : ";
  cin >> uid;
  ifstream infile("bank.txt");
  ofstream outfile("temp.txt", ios::out | ios::trunc);
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (bank::id == uid) {
      found = true;
      cout << "\n\n\t\tenter the amount you want to withdraw : ";
      cin >> amount;
      if (amount <= bank::balance) {
        bank::balance -= amount;
        cout << "\n\n\t\toperation done successfully ...\n";
      } else
        cout << "\n\n\t\tthe amount you want to withdraw is greater than you "
                "balance";
    }
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
  }

  infile.close();
  outfile.close();
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
  if (!found)
    cout << "\t\tuser id not found\n";
}

void bankManagement::transfer() {
  system("clear");
  cout << "\t\t\tTransfer Option";
  ifstream infile("bank.txt");
  ofstream outfile("temp.txt", ios::out | ios::trunc);
  int found = 0, amount;
  string s_id, r_id;
  cout << "\n\n\t\tenter the sender id: ";
  cin >> s_id;
  cout << "\n\n\t\tenter the receiver id: ";
  cin >> r_id;
  cout << "\n\n\t\tenter the transaction amount: ";
  cin >> amount;
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (bank::id == s_id && amount <= bank::balance)
      found++;
    else if (bank::id == r_id)
      found++;
  }
  infile.clear();
  infile.seekg(0, ios::beg); // return the file pointer to the begin of the file
  if (found == 2) {
    while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
           bank::pin >> bank::pass >> bank::phone >> bank::balance) {
      if (bank::id == s_id)
        bank::balance -= amount;
      else if (bank::id == r_id)
        bank::balance += amount;

      outfile << bank::id << " " << bank::name << " " << bank::fname << " "
              << bank::address << " " << bank::pin << " " << bank::pass << " "
              << bank::phone << " " << bank::balance << "\n";
    }

    cout << "transaction done successfully..\n";
  } else {
    cout << "transaction failed...\n";
  }
  infile.close();
  outfile.close();
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
}

void bankManagement::Bill_Payment() {
  system("clear");
  cout << "\t\t\tBill Payment";
  string uid, pillname;
  int amount;
  time_t x;
  ifstream infile("bank.txt");
  bool found = false;
  auto now = chrono::system_clock::now();
  time_t now_c = chrono::system_clock::to_time_t(now);
  ofstream outfile2("temp.txt", ios::out | ios::trunc);
  ofstream outfile("bill.txt", ios::app | ios::out);
  cout << "\t\t\tBill Payment Option ";
  cout << "\n\n\t\tenter the user id : ";
  cin >> uid;
  cout << "\n\n\t\tenter the pill name : ";
  cin >> pillname;
  cout << "\n\n\t\tenter the pill amount : ";
  cin >> amount;
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id && amount <= bank::balance) {
      found = true;
      bank::balance -= amount;
      cout << "\n\n\tBill paid successfully...\n";
    }
    outfile2 << bank::id << " " << bank::name << " " << bank::fname << " "
             << bank::address << " " << bank::pin << " " << bank::pass << " "
             << bank::phone << " " << bank::balance << "\n";
  }

  if (!found)
    cout << "user id not found..\n";

  outfile << uid << " " << pillname << " " << amount << " " << ctime(&now_c)
          << " "
          << "\n";
  infile.close();
  outfile.close();
  outfile2.close();
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
}

void bankManagement::edit_user() {
  system("clear");
  string uid;
  bool found;
  cout << "\t\t\t Edit User";
  cout << "\n\n User Id:";
  cin >> uid;
  ifstream infile("bank.txt");
  ofstream outfile("temp.txt");
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {
    if (uid == bank::id) {
      found = true;
      system("clear");
      cout << "\t\t\t Editng Page";
      cout << "\n\n Name:";
      cin >> bank::name;
      cout << "\n\n Father Name:";
      cin >> bank::fname;
      cout << "\n\n Address:";
      cin.ignore();
      getline(cin, bank::address);
      // cin >> address;
      cout << "\n\n PinCode (5 digits):";
      cin >> bank::pin;
      cout << "\n\n Password:";
      cin >> bank::pass;
      cout << "\n\n Phone no:";
      cin >> bank::phone;
      cout << "\n\n Current Balance:";
      cin >> bank::balance;
    }
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
  }
  infile.close();
  outfile.close();
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
  if (found == true)
    cout << "Edit done successfully ...\n";
  else
    cout << "Edit failure ...\n";
}

void bankManagement::delete_user() {

  system("clear");
  cout << "\t\t\t Delete User";
  cout << "\n\n User Id:";
  string uid;
  cin >> uid;
  ifstream infile("bank.txt");
  ofstream outfile("temp.txt");
  while (infile >> bank::id >> bank::name >> bank::fname >> bank::address >>
         bank::pin >> bank::pass >> bank::phone >> bank::balance) {

    if (uid == bank::id) {
      continue;
    }
    outfile << bank::id << " " << bank::name << " " << bank::fname << " "
            << bank::address << " " << bank::pin << " " << bank::pass << " "
            << bank::phone << " " << bank::balance << "\n";
  }
  infile.close();
  outfile.close();
  remove("bank.txt");
  rename("temp.txt", "bank.txt");
}

void bank::go_back() { menu(); }