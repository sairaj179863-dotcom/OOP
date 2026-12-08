#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
 fstream file;
 int choice;
 string text, line;

 cout << "1. Create File (ios::out)\n";
 cout << "2. Update File (ios::app)\n";
 cout << "3. Access File (ios::in)\n";
 cout << "Enter choice: ";
 cin >> choice;
 cin.ignore();

 if (choice == 1) {
  file.open("document.txt", ios::out);
  cout << "Enter text to write: ";
  getline(cin, text);
  file << text << endl;
  file.close();
  cout << "File created.\n";
 }
 else if (choice == 2) {
  file.open("document.txt", ios::app);
  cout << "Enter text to append: ";
  getline(cin, text);
  file << text << endl;
  file.close();
  cout << "File updated.\n";
 }
 else if (choice == 3) {
  file.open("document.txt", ios::in);
  cout << "\n--- Document Content ---\n";
  while (getline(file, line)) {
   cout << line << endl;
  }
  file.close();
 }
 else {
  cout << "Invalid choice.\n";
 }

 return 0;
}
