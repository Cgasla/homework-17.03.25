#include "Counter.h"

int main() {

    cout << "Objects: " << Counter::getObjectCount() << endl;

    Counter a(5);
    Counter b(10);

    cout << "Objects: " << Counter::getObjectCount() << endl;

    {
        Counter c = a;
        cout << "Objects: " << Counter::getObjectCount() << endl;
    }

    cout << "Objects: " << Counter::getObjectCount() << endl;

    return 0;
}