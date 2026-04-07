#ifndef OCTSTRING_H
#define OCTSTRING_H

#include "SymString3.4.h"

using namespace std;

class OctString : public SymString {
public:
    OctString(string id, string val);
    ~OctString() override;

    void show() const override;
    void ShowHex() const override;
};

OctString operator-(OctString& s1, OctString& s2);

#endif