#ifndef FACTORY_H
#define FACTORY_H

#include <vector>
#include <string>
#include "SymString3.4.h"

using namespace std;

class Factory {
private:
    vector<SymString*> objects;
public:
    ~Factory();

    void createSymString(string id, string val);
    void createOctString(string id, string val);
    void deleteObject(string id);
    void showAll() const;
    void showObjectHex(string id) const;
    void testSubtraction(string id1, string id2);
};

#endif