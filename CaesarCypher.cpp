#include <iostream>
#include <string>
using namespace std;

// Function to encrypt the message
string encrypt(string text, int shift) {
    string result = "";

    for (char ch : text) {
        if (isupper(ch)) {
            result += char((ch - 'A' + shift) % 26 + 'A');
        }
        else if (islower(ch)) {
            result += char((ch - 'a' + shift) % 26 + 'a');
        }
        else {
            result += ch; // Keep spaces and special characters unchanged
        }
    }

    return result;
}

// Function to decrypt the message
string decrypt(string text, int shift) {
    string result = "";

    for (char ch : text) {
        if (isupper(ch)) {
            result += char((ch - 'A' - shift + 26) % 26 + 'A');
        }
        else if (islower(ch)) {
            result += char((ch - 'a' - shift + 26) % 26 + 'a');
        }
        else {
            result += ch;
        }
    }

    return result;
}

int main() {
    int choice, shift;
    string message;

    cout << "===== Caesar Cipher =====\n";
    cout << "1. Encrypt\n";
    cout << "2. Decrypt\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cin.ignore(); // Ignore newline left in buffer

    cout << "Enter your message: ";
    getline(cin, message);

    cout << "Enter shift value: ";
    cin >> shift;

    // Handle shift values greater than 26
    shift = shift % 26;

    if (choice == 1) {
        cout << "\nEncrypted Message: " << encrypt(message, shift) << endl;
    }
    else if (choice == 2) {
        cout << "\nDecrypted Message: " << decrypt(message, shift) << endl;
    }
    else {
        cout << "Invalid Choice!" << endl;
    }

    return 0;
}