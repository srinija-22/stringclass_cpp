#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String
{
    char *str;

public:

    // Constructors
    String();
    String(const char *);
    String(const String &);

    // Destructor
    ~String();

    // Assignment operator
    String& operator=(const String &);

    // Addition operator
    String operator+(const String &);

    // Subscript operator
    char& operator[](int);

    // Comparison operators
    bool operator==(const String &);
    bool operator!=(const String &);
    bool operator>(const String &);
    bool operator<(const String &);
    bool operator>=(const String &);
    bool operator<=(const String &);

    // Stream operators
    friend ostream& operator<<(ostream &, const String &);
    friend istream& operator>>(istream &, String &);

    // Friend string functions
    friend void strcpy(String &, const String &);
    friend void strncpy(String &, const String &, int);

    friend int strcmp(const String &, const String &);
    friend int strncmp(const String &, const String &, int);

    friend void strcat(String &, const String &);
    friend void strncat(String &, const String &, int);

    friend void strrev(String &);
    friend void strupr(String &);
    friend void strlwr(String &);

    friend char* strchr(const String &, char);
    friend char* strrchr(const String &, char);
    friend char* strstr(const String &, const char *);

    friend int strlen(const String &);
};

#endif
