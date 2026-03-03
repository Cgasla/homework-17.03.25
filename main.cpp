#include <iostream>
#include "tickets.h"
using namespace std;

int main() {
    cout << "Вільних місць: " << tickets::getAvailableSeats() << endl; // 60

    try {
        tickets* t1 = tickets::create("Іваненко Олег");
        tickets* t2 = tickets::create("Петренко Марія");

        cout << "Пасажир: " << t1->getName() << endl;
        cout << "Продано: " << tickets::getSoldCount() << endl;

        delete t1;
        delete t2;
    } catch (const runtime_error& e) {
        cout << "Помилка: " << e.what() << endl;
    }

    return 0;
}