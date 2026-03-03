#ifndef COUNTER_H
#define COUNTER_H

#include <iostream>
using namespace std;

class Counter {
private:
    int value;

    static int created_count;
    static int copied_count;
    static int object_count;

public:
    Counter(int v = 0);
    Counter(const Counter& other);
    ~Counter();
    void show() const;

    static int getObjectCount();};

#endif