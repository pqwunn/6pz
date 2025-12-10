#ifndef INTARRAY_H
#define INTARRAY_H

#include <iostream>
#include <stdexcept>  // Для std::out_of_range, std::invalid_argument

class IntArray {
private:
    int* data;
    size_t size;

    void checkIndex(size_t i) const;
    void checkValue(int value) const;

public:
    explicit IntArray(size_t size);
    IntArray(const IntArray& other);
    ~IntArray();

    void print() const;
    bool set(size_t index, int value);
    bool get(size_t index, int& value) const;
    bool append(int value);
    IntArray operator+(const IntArray& other) const;
    IntArray operator-(const IntArray& other) const;
    size_t getSize() const;

private:
    void resize(size_t new_size);
};

#endif // INTARRAY_H
