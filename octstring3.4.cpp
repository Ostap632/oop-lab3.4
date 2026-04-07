#include "OctString3.4.h"
#include <iostream>
#include <sstream>

using namespace std;

OctString::OctString(string id, string val) : SymString(id, val) {}

OctString::~OctString() {}

void OctString::show() const {
    cout << "OctString ID: " << id << ", Value: " << value << endl;
}

void OctString::ShowHex() const {
    try {
        long long val = stoll(value, nullptr, 8);
        cout << "Hex representation of " << id << ": "
            << hex << uppercase << val << dec << endl;
    }
    catch (...) {
        cout << "Invalid octal string for Hex conversion." << endl;
    }
}

OctString operator-(OctString& s1, OctString& s2) {
    long long val1 = 0, val2 = 0;
    try { val1 = stoll(s1.getValue(), nullptr, 8); }
    catch (...) {}
    try { val2 = stoll(s2.getValue(), nullptr, 8); }
    catch (...) {}

    long long res = val1 - val2;
    stringstream ss;
    if (res < 0) {
        ss << "-";
        res = -res;
    }
    ss << oct << res;
    return OctString(s1.getId() + "_res", ss.str());
}