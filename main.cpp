#include <iostream>
#include "counter.h"
int main() {
    counter a;           // +1 → count = 1
    counter b;           // +1 → count = 2
    counter c = a;       // копіювання → count = 2 (не рахуємо)
    counter d = std::move(b); // переміщення → count = 2 (не рахуємо)

    std::cout << "All: " << counter::getCount() << "\n";

    return 0;
}