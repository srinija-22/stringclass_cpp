#include "String.h"

int main()
{
    // Constructors
    String s1;
    String s2("Hello");
    String s3("World");

    cout << "Default String: " << s1 << endl;

    cout << "Parameterized String: " << s2 << endl;

    // Copy Constructor
    String s4(s2);

    cout << "Copy Constructor: " << s4 << endl;

    // Assignment Operator
    String s5;

    s5 = s3;

    cout << "Assignment: " << s5 << endl;

    // Addition Operator
    String s6 = s2 + s3;

    cout << "Concatenation: " << s6 << endl;

    // Subscript Operator
    cout << "Character at index 1: " << s2[1] << endl;

    // Input Operator
    String s7;

    cout << "\nEnter a string: ";
    cin >> s7;

    cout << "Entered String: " << s7 << endl;

    // Comparison Operators
    String a("Apple");
    String b("Banana");

    cout << "\nComparison Operators:" << endl;

    cout << "a == b: " << (a == b) << endl;
    cout << "a != b: " << (a != b) << endl;
    cout << "a > b: " << (a > b) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "a >= b: " << (a >= b) << endl;
    cout << "a <= b: " << (a <= b) << endl;

    // strcpy
    String x("Original");
    String y("Hello");

    strcpy(x, y);

    cout << "\nstrcpy: " << x << endl;

    // strncpy
    String p("Welcome");

    strncpy(x, p, 3);

    cout << "strncpy: " << x << endl;

    // strcmp
    String c("Apple");
    String d("Apple");

    cout << "strcmp: " << strcmp(c, d) << endl;

    // strncmp
    cout << "strncmp: " << strncmp(c, d, 3) << endl;

    // strcat
    String e("Hello");
    String f("World");

    strcat(e, f);

    cout << "strcat: " << e << endl;

    // strncat
    String g("Good");
    String h("Morning");

    strncat(g, h, 3);

    cout << "strncat: " << g << endl;

    // strrev
    String r("Vector");

    strrev(r);

    cout << "strrev: " << r << endl;

    // strupr
    String u("hello");

    strupr(u);

    cout << "strupr: " << u << endl;

    // strlwr
    String l("HELLO");

    strlwr(l);

    cout << "strlwr: " << l << endl;

    // strchr
    String m("Programming");

    char *ptr = strchr(m, 'g');

    if(ptr != NULL)
        cout << "strchr: " << ptr << endl;
    else
        cout << "Character not found" << endl;

    // strrchr
    ptr = strrchr(m, 'g');

    if(ptr != NULL)
        cout << "strrchr: " << ptr << endl;
    else
        cout << "Character not found" << endl;

    // strstr
    ptr = strstr(m, "gram");

    if(ptr != NULL)
        cout << "strstr: " << ptr << endl;
    else
        cout << "Substring not found" << endl;

    // strlen
    cout << "strlen: " << strlen(m) << endl;

    return 0;
}
