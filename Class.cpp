#include "Class.h"

Item::Item(int v) {
    value = v;
}

void Item::setValue(int v) {
    value = v;
}

int Item::getValue() const {
    return value;
}
