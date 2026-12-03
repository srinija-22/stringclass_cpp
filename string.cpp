#include "String.h"

// Default Constructor
String::String()
{
    str = new char[1];
    str[0] = '\0';
}

// Parameterized Constructor
String::String(const char *s)
{
    int i = 0;

    while(s[i] != '\0')
        i++;

    str = new char[i + 1];

    for(int j = 0; j <= i; j++)
        str[j] = s[j];
}

// Copy Constructor
String::String(const String &s)
{
    int i = 0;

    while(s.str[i] != '\0')
        i++;

    str = new char[i + 1];

    for(int j = 0; j <= i; j++)
        str[j] = s.str[j];
}

// Destructor
String::~String()
{
    delete[] str;
}

// Assignment Operator
String& String::operator=(const String &s)
{
    if(this != &s)
    {
        delete[] str;

        int i = 0;

        while(s.str[i] != '\0')
            i++;

        str = new char[i + 1];

        for(int j = 0; j <= i; j++)
            str[j] = s.str[j];
    }

    return *this;
}

// Addition Operator
String String::operator+(const String &s)
{
    int i = 0, j = 0;

    while(str[i] != '\0')
        i++;

    while(s.str[j] != '\0')
        j++;

    char *temp = new char[i + j + 1];

    int k;

    for(k = 0; k < i; k++)
        temp[k] = str[k];

    for(int m = 0; m < j; m++)
        temp[k++] = s.str[m];

    temp[k] = '\0';

    String result(temp);

    delete[] temp;

    return result;
}

// Subscript Operator
char& String::operator[](int index)
{
    return str[index];
}

// Comparison Operators
bool String::operator==(const String &s)
{
    return strcmp(*this, s) == 0;
}

bool String::operator!=(const String &s)
{
    return strcmp(*this, s) != 0;
}

bool String::operator>(const String &s)
{
    return strcmp(*this, s) > 0;
}

bool String::operator<(const String &s)
{
    return strcmp(*this, s) < 0;
}

bool String::operator>=(const String &s)
{
    return strcmp(*this, s) >= 0;
}

bool String::operator<=(const String &s)
{
    return strcmp(*this, s) <= 0;
}

// Stream Insertion Operator
ostream& operator<<(ostream &out, const String &s)
{
    out << s.str;

    return out;
}

// Stream Extraction Operator
istream& operator>>(istream &in, String &s)
{
    in >> ws;

    int capacity = 16;
    int i = 0;

    char *temp = new char[capacity];

    char ch;

    while(in.get(ch))
    {
        if(ch == ' ' || ch == '\n' || ch == '\t')
            break;

        if(i + 1 >= capacity)
        {
            capacity = capacity * 2;

            char *newtemp = new char[capacity];

            for(int j = 0; j < i; j++)
                newtemp[j] = temp[j];

            delete[] temp;

            temp = newtemp;
        }

        temp[i++] = ch;
    }

    temp[i] = '\0';

    delete[] s.str;

    s.str = new char[i + 1];

    for(int j = 0; j <= i; j++)
        s.str[j] = temp[j];

    delete[] temp;

    return in;
}

// strcpy
void strcpy(String &s2, const String &s1)
{
    delete[] s2.str;

    int i = 0;

    while(s1.str[i] != '\0')
        i++;

    s2.str = new char[i + 1];

    for(int j = 0; j <= i; j++)
        s2.str[j] = s1.str[j];
}

// strncpy
void strncpy(String &s2, const String &s1, int n)
{
    delete[] s2.str;

    s2.str = new char[n + 1];

    int i;

    for(i = 0; i < n && s1.str[i] != '\0'; i++)
        s2.str[i] = s1.str[i];

    for(; i < n; i++)
        s2.str[i] = '\0';

    s2.str[n] = '\0';
}

// strcmp
int strcmp(const String &s1, const String &s2)
{
    int i = 0;

    while(s1.str[i] == s2.str[i] && s1.str[i] != '\0')
        i++;

    return s1.str[i] - s2.str[i];
}

// strncmp
int strncmp(const String &s1, const String &s2, int n)
{
    int i = 0;

    while(i < n && s1.str[i] == s2.str[i] && s1.str[i] != '\0')
        i++;

    if(i == n)
        return 0;

    return s1.str[i] - s2.str[i];
}

// strcat
void strcat(String &s2, const String &s1)
{
    int i = 0, j = 0;

    while(s2.str[i] != '\0')
        i++;

    while(s1.str[j] != '\0')
        j++;

    char *temp = new char[i + j + 1];

    int k;

    for(k = 0; k < i; k++)
        temp[k] = s2.str[k];

    for(int m = 0; m < j; m++)
        temp[k++] = s1.str[m];

    temp[k] = '\0';

    delete[] s2.str;

    s2.str = temp;
}

// strncat
void strncat(String &s2, const String &s1, int n)
{
    int i = 0, j = 0;

    while(s2.str[i] != '\0')
        i++;

    while(j < n && s1.str[j] != '\0')
        j++;

    char *temp = new char[i + j + 1];

    int k;

    for(k = 0; k < i; k++)
        temp[k] = s2.str[k];

    for(int m = 0; m < j; m++)
        temp[k++] = s1.str[m];

    temp[k] = '\0';

    delete[] s2.str;

    s2.str = temp;
}

// strrev
void strrev(String &s1)
{
    int i = 0;

    while(s1.str[i] != '\0')
        i++;

    int j = i - 1;

    for(int k = 0; k < j; k++, j--)
    {
        char temp = s1.str[k];

        s1.str[k] = s1.str[j];

        s1.str[j] = temp;
    }
}

// strupr
void strupr(String &s1)
{
    int i = 0;

    while(s1.str[i] != '\0')
    {
        if(s1.str[i] >= 'a' && s1.str[i] <= 'z')
            s1.str[i] = s1.str[i] - 32;

        i++;
    }
}

// strlwr
void strlwr(String &s1)
{
    int i = 0;

    while(s1.str[i] != '\0')
    {
        if(s1.str[i] >= 'A' && s1.str[i] <= 'Z')
            s1.str[i] = s1.str[i] + 32;

        i++;
    }
}

// strchr
char* strchr(const String &s1, char ch)
{
    int i = 0;

    while(s1.str[i] != '\0')
    {
        if(s1.str[i] == ch)
            return &s1.str[i];

        i++;
    }

    if(ch == '\0')
        return &s1.str[i];

    return NULL;
}

// strrchr
char* strrchr(const String &s1, char ch)
{
    int i = 0;
    int pos = -1;

    while(s1.str[i] != '\0')
    {
        if(s1.str[i] == ch)
            pos = i;

        i++;
    }

    if(ch == '\0')
        return &s1.str[i];

    if(pos != -1)
        return &s1.str[pos];

    return NULL;
}

// strstr
char* strstr(const String &s1, const char *s2)
{
    int i = 0, j;

    if(s2[0] == '\0')
        return s1.str;

    while(s1.str[i] != '\0')
    {
        j = 0;

        while(s1.str[i + j] == s2[j] && s2[j] != '\0')
            j++;

        if(s2[j] == '\0')
            return &s1.str[i];

        i++;
    }

    return NULL;
}

// strlen
int strlen(const String &s1)
{
    int i = 0;

    while(s1.str[i] != '\0')
        i++;

    return i;
}
