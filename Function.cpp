#include <iostream>
#include "Function.h"

using namespace std;

void printItem(const Item& it) {
    cout << "Значение: " << it.getValue() << endl;
}

Item sumItems(const Item& a, const Item& b) {
    return Item(a.getValue() + b.getValue());
}
