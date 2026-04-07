#include "Factory3.4.h"
#include "OctString3.4.h"
#include <iostream>

using namespace std;

Factory::~Factory() {
    for (auto obj : objects) {
        delete obj;
    }
    objects.clear();
}

void Factory::createSymString(string id, string val) {
    objects.push_back(new SymString(id, val));
    cout << "SymString created successfully." << endl;
}

void Factory::createOctString(string id, string val) {
    objects.push_back(new OctString(id, val));
    cout << "OctString created successfully." << endl;
}

void Factory::deleteObject(string id) {
    for (auto it = objects.begin(); it != objects.end(); ++it) {
        if ((*it)->getId() == id) {
            delete* it;
            objects.erase(it);
            cout << "Object deleted successfully." << endl;
            return;
        }
    }
    cout << "Error: Object not found." << endl;
}

void Factory::showAll() const {
    if (objects.empty()) {
        cout << "List is empty." << endl;
        return;
    }
    for (auto obj : objects) {
        obj->show();
    }
}

void Factory::showObjectHex(string id) const {
    for (auto obj : objects) {
        if (obj->getId() == id) {
            obj->ShowHex();
            return;
        }
    }
    cout << "Error: Object not found." << endl;
}

void Factory::testSubtraction(string id1, string id2) {
    SymString* ptr1 = nullptr;
    SymString* ptr2 = nullptr;

    for (auto obj : objects) {
        if (obj->getId() == id1) ptr1 = obj;
        if (obj->getId() == id2) ptr2 = obj;
    }

    if (!ptr1 || !ptr2) {
        cout << "Error: One or both objects not found." << endl;
        return;
    }

    OctString* oct1 = dynamic_cast<OctString*>(ptr1);
    OctString* oct2 = dynamic_cast<OctString*>(ptr2);

    if (oct1 && oct2) {
        OctString result = (*oct1) - (*oct2);
        cout << "Subtraction result (OctString):" << endl;
        result.show();
    }
    else {
        SymString result = (*ptr1) - (*ptr2);
        cout << "Subtraction result (SymString):" << endl;
        result.show();
    }
}