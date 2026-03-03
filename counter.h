#ifndef UNTITLED7_COUNTER_H
#define UNTITLED7_COUNTER_H


class counter {
    private:
    static int objectCount;
    public:
    counter();
    counter(const counter &);
    counter( counter&&) noexcept;
    static int getCount();
};


#endif //UNTITLED7_COUNTER_H