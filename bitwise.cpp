#include <iostream>

using namespace std;

bool xora (bool a, bool b) {
    bool ora = a & b;
    return !(!ora && ora);
}

int main () {
    // cout << xora(true, true) << '\n';
    // cout << xora(false, true) << '\n';
    // cout << xora(true, false) << '\n';
    // cout << xora(false, false) << '\n';
    cout << ~(1 << 31);
    return 0;
}fa