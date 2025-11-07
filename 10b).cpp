#include <iostream>
#include <string>
using namespace std;

// Generic template function
template <class T>
T square(T num) {
    return num * num;
}

// Template specialization for string type
template <>
string square<string>(string str) {
    return str + str;  // Concatenate string twice
}

int main() {
    int i = 5;
    float f = 3.5;
    double d = 2.25;
    string s = "C++";

    cout << "--- Square Function using Template Specialization ---" << endl;
    cout << "Square of Integer: " << square(i) << endl;
    cout << "Square of Float: " << square(f) << endl;
    cout << "Square of Double: " << square(d) << endl;
    cout << "Square of String: " << square(s) << endl;  // Specialized version

    return 0;
}
