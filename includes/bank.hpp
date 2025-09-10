#ifndef _BANK_HPP_
#define _BANK_HPP_
#include <bits/stdc++.h>
using namespace std;

class bank {
  friend class bankManagement;
  friend class atmManagement;

public:
  static void menu();
  static bool login_bank();
  static bool login_atm();
  static void go_back();

private:
  static int pin;
  static float balance;
  static string id, pass, name, fname, address, phone;
};

#endif