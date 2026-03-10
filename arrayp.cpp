#include "arrayp.h"
#include <iostream>
using namespace std;
int arrayp::index=0;

arrayp::arrayp(int size) {
    this->size = size;
    data = new string[size];
}

arrayp::~arrayp() {
    delete[] data;
}
bool arrayp::contains(string value) const {
    for (int i = 0; i < index; i++) {
        if (data[i] == value) return true;
    }
    return false;
}
void arrayp::set(string value) {
    if (!contains(value)) {
        data[index]=value;
        index++;
    }
}
string arrayp::get(int index) const {
    return data[index];
}
void arrayp::print()  const {
    cout<<"List of buyed tickets"<<endl;
    for (int i=0; i<size; i++) {
        cout<<data[i]<<" "<<endl;
    }
}