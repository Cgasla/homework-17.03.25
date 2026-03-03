#include "Counter.h"

int Counter::created_count = 0;
int Counter::copied_count = 0;

Counter::Counter(int v) {
    value = v;
    created_count++;
}

Counter::Counter(const Counter& other) {
    value = other.value;
    copied_count++;
}
void Counter::show() const {
    cout << "Value: " << value << endl;
}

void Counter::showStatistics() {
    cout << "Created objects: " << created_count << endl;
    cout << "Copied objects: " << copied_count << endl;
}