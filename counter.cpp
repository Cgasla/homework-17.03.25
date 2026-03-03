#include "Counter.h"

int Counter::created_count = 0;
int Counter::copied_count = 0;

Counter::Counter(int v) {
    value = v;
    created_count++;
}
Counter::Counter(const Counter& other) {
    value = other.value;
    object_count++;
}
Counter::~Counter() {
    object_count--;
}

void Counter::show() const {
    cout << "Value: " << value << endl;
}

int Counter::getObjectCount() {
    return object_count;
}