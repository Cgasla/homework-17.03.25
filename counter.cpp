#include "counter.h"
#include <iostream>
using namespace std;
int counter::objectCount = 0;
counter::counter() {
    objectCount++;
    cout<<"The object is created #"<<objectCount<<endl;
}

counter::counter(const counter&) {
    objectCount++;
    cout<<"The object is copied #"<<objectCount<<endl;
}
counter::counter(counter&&) noexcept {
    cout<<"We don`t count moving"<<endl;
}
int counter::getCount() {
    return objectCount;
}