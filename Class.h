#ifndef CLASS_H
#define CLASS_H

class Item {
private:
    int value;

public:
    Item(int v = 0);
    void setValue(int v);
    int getValue() const;
};

#endif
