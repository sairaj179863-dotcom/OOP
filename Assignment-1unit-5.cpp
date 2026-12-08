#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
 int roll;
 string name;
 float marks;

 ofstream outFile("students.txt");
 cout << "Enter Roll No: ";
 cin >> roll;
 cout << "Enter Name: ";
 cin >> name;
 cout << "Enter Marks: ";
 cin >> marks;

 outFile << roll << " " << name << " " << marks << endl;
 outFile.close();

 ifstream inFile("students.txt");
 cout << "\n--- Stored Student Record ---\n";
 while (inFile >> roll >> name >> marks) {
  cout << "Roll No: " << roll << "\nName: " << name << "\nMarks: " << marks << endl;
 }
 inFile.close();

 return 0;
}
