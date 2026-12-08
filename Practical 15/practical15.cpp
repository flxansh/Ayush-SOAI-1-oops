#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string choice, text;
    fstream file;

    cout << "1. Create file\n";
    cout << "2. Update file\n";
    cout << "3. Read file\n";
    cout << "Enter your choice: ";
    getline(cin, choice);

    if (choice == "1" || choice == "2") {
        cout << "Enter text: ";
        if (!getline(cin, text))
            return 1;

        if (choice == "1")
            file.open("document.txt", ios::out);
        else
            file.open("document.txt", ios::app);
    }
    else if (choice == "3") {
        file.open("document.txt", ios::in);
    }
    else {
        cout << "Invalid choice.\n";
        return 0;
    }

    if (!file) {
        cout << "Could not open the file.\n";
        return 1;
    }

    if (choice == "3") {
        while (getline(file, text))
            cout << text << '\n';
        file.close();
    }
    else {
        file << text << '\n';
        file.close();
        if (file)
            cout << "Text saved successfully.\n";
        else
            cout << "Could not save the text.\n";
    }

    return 0;
}
