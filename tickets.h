#pragma once
#include <string>
using namespace std;

class tickets {
private:
    string passenger_name;
    static int sold_count;
    static const int MAX_SEATS = 60;

public:
    tickets(string name);           // ← конструктор з параметром
    string getName() const;

    static int getSoldCount();
    static int getAvailableSeats();
    static tickets* create(string name); // фабричний метод з перевіркою
};