#include <iostream>
#include <locale>
#include "Class.h"
#include "Function.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== Многофайловый проект ===" << endl;

    Item a(800);
    Item b(700);

    Item c = sumItems(a, b);

    printItem(c);

    return 0;
}
