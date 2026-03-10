//
// Created by Yana on 10/03/2026.
//

#ifndef UNTITLED7_ARRAY_H
#define UNTITLED7_ARRAY_H
#include <string>
#include <iostream>
using namespace std;


class arrayp {
    private:
    int size;
    string* data;
    static int index;
    public:
    arrayp(int size);
    ~arrayp();
    void set(string value);
    string get(int index) const;
    void print() const;
    bool contains(string value) const;
};


#endif //UNTITLED7_ARRAY_H