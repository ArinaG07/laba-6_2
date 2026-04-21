#include "password_exceptions.h"
#include <iostream>
#include <cctype>
#include <string>

using namespace std;

string get_password() {
    string pwd;
    cout << "Enter the password: ";
    cin >> pwd;

    if (pwd.length() < 9) {
        throw LengthError();
    }

    bool has_lower = false, has_upper = false;
    for (char c : pwd) {
        if (islower(c)) has_lower = true;
        if (isupper(c)) has_upper = true;
    }
    if (!has_lower || !has_upper) {
        throw RegisterError();
    }

    bool has_digit = false;
    for (char c : pwd) {
        if (isdigit(c)) {
            has_digit = true;
            break;
        }
    }
    if (!has_digit) {
        throw DigitError();
    }

    for (char c : pwd) {
        if (c == 'l' || c == 'I' || c == '1' || c == 'o' || c == 'O' || c == '0') {
            throw ForbiddenLetterError(c);
        }
    }

    return pwd;
}