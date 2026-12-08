#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
 int id;
 string name;
 float salary;

 ofstream outFile("employees.txt", ios::app);
 cout << "Enter Employee ID: ";
 cin >> id;
 cout << "Enter Name: ";
 cin >> name;
 cout << "Enter Salary: ";
 cin >> salary;

 outFile << id << " " << name << " " << salary << endl;
 outFile.close();

 ifstream inFile("employees.txt");
 cout << "\n--- HR Employee Records ---\n";
 while (inFile >> id >> name >> salary) {
  cout << "ID: " << id << " | Name: " << name << " | Salary: " << salary << endl;
 }
 inFile.close();

 return 0;
}
