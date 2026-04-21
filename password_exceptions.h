#ifndef PASSWORD_EXCEPTIONS_H
#define PASSWORD_EXCEPTIONS_H

#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class PasswordError : public exception {
protected:
    string msg;
public:
    PasswordError(const string& message) : msg(message) {}
    const char* what() const noexcept override {
        return msg.c_str();
    }
};

class LengthError : public PasswordError {
public:
    LengthError() : PasswordError("Error: the password is less than 9 characters long") {}
};

class RegisterError : public PasswordError {
public:
    RegisterError() : PasswordError("Error: all characters in the password are of the same case") {}
};

class DigitError : public PasswordError {
public:
    DigitError() : PasswordError("Error: there is not a single digit in the password") {}
};

class ForbiddenLetterError : public PasswordError {
public:
    ForbiddenLetterError(char forbidden)
        : PasswordError("Error: there is a forbidden character in the password '" + string(1, forbidden) + "'") {}
};

#endif