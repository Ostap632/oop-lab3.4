#include "SymString3.4.h"
#include <iostream>

using namespace std;

SymString::SymString(string id, string val) : id(id), value(val) {}

SymString::~SymString() {}

void SymString::show() const {
    cout << "SymString ID: " << id << ", Value: " << value << endl;
}

void SymString::ShowHex() const {
    cout << "Hex representation of " << id << ": ";
    for (char c : value) {
        cout << hex << uppercase << (int)(unsigned char)c << " ";
    }
    cout << dec << endl;
}

string SymString::getId() const {
    return id;
}

string SymString::getValue() const {
    return value;
}

SymString operator-(SymString& s1, SymString& s2) {
    string v1 = s1.getValue();
    string v2 = s2.getValue();
    size_t pos = v1.find(v2);
    if (pos != string::npos) {
        v1.erase(pos, v2.length());
    }
    return SymString(s1.getId() + "_res", v1);
}