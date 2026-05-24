#pragma once

#include<iostream>
using namespace std;

class DynamicArray {
private:
    int* array;
    size_t size;
    size_t capacity;

public:
    DynamicArray();
    DynamicArray(size_t size);
    DynamicArray(size_t size, int value);
    DynamicArray(size_t size, size_t reserveSize);
    DynamicArray(DynamicArray& other);
    DynamicArray(DynamicArray&& other) noexcept;

    ~DynamicArray();

    size_t getSize();
    size_t getCapacity();

    int& operator[](int index);

    void resize(int n);
    void reserve(int n);

    void pushBack(int value);
    void popBack();

    DynamicArray& operator=(const DynamicArray& other);
    DynamicArray& operator=(DynamicArray&& other) noexcept;

    bool operator==(const DynamicArray& other) const;
    bool operator!=(const DynamicArray& other) const;
    bool operator<(const DynamicArray& other) const;
    bool operator<=(const DynamicArray& other) const;
    bool operator>(const DynamicArray& other) const;
    bool operator>=(const DynamicArray& other) const;

    DynamicArray operator+(const DynamicArray& other);

    friend ostream& operator<<(ostream& os, const DynamicArray& arr);
    friend istream& operator>>(istream& is, DynamicArray& arr);
};