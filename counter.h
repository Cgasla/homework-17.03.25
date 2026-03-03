#ifndef COUNTER_H
#define COUNTER_H

#include <iostream>
using namespace std;

class Counter {
private:
    int value;

    static int created_count;
    static int copied_count;

public:
    Counter(int v = 0);
    Counter(const Counter& other);

    void show() const;

    static void showStatistics();
};

#endif