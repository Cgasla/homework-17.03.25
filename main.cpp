#include "Counter.h"

int main() {
    Counter a(5);      // создание
    Counter b(10);     // создание
    Counter c = a;     // копирование

    a.show();
    b.show();
    c.show();

    Counter::showStatistics();

    return 0;
}