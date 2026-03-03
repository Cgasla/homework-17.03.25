#include "tickets.h"
#include <stdexcept>

int tickets::sold_count = 0;  // ініціалізація статичної змінної

tickets* tickets::create(string name) {
    if (sold_count >= MAX_SEATS)
        throw runtime_error("Неможливо продати квиток: усі 60 місць зайняті.");
    return new tickets(name);
}

tickets::tickets(string name) {
    passenger_name = name;
    sold_count++;
}

string tickets::getName() const {
    return passenger_name;
}

int tickets::getSoldCount() {
    return sold_count;
}

int tickets::getAvailableSeats() {
    return MAX_SEATS - sold_count;
}