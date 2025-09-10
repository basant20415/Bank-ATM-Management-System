#include "../includes/atm_management.hpp"
#include "bank.hpp"
#include "bank_management.hpp"
#include <bits/stdc++.h>
using namespace std;

void bank::menu() {
  int choice;
  string email;
  string pass;
  string pincode;
  bool flag = false;
  char ch;
  char ch1;
  system("clear");
  cout << "\n\n \t\t\t Control Panel";
  cout << "\n\n 1-Bank Management";
  cout << "\n\n 2-ATM Management";
  cout << "\n\n 3-EXIT";
  cout << "\n\n Enter you choice : ";
  cin >> choice;
  cin.ignore();
  switch (choice) {
  case 1:

    flag = login_bank();
    if (flag)
      bankManagement::bank_management();
    else
      cout << "Wrong Input...";

    break;
  case 2:
    atmManagement::atm_management();
    break;
  case 3:
    exit(1);

  default:
    cout << "invalid input ...try again.";
  }
}

int main() {
  bank b;
  b.menu();
}

/*
 * we shouldn't declare variables inside the switch-->case
 */

/*
[100%] Linking CXX executable PRINT /usr/bin/ld:
CMakeFiles/PRINT.dir/src/main.cpp.o: in function bank::atm_management()':
main.cpp:(.text+0x2cb): undefined reference to atmManagement::check_balance()'
collect2: error: ld returned 1 exit status make[2]: ***
[CMakeFiles/PRINT.dir/build.make:113: PRINT] Error 1 make[1]: ***
[CMakeFiles/Makefile2:83: CMakeFiles/PRINT.dir/all] Error 2 make sure that you
added the .cpp file including this function included inside the cmakelists.txt

*/