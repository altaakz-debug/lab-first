#include"DynamicArray.h"

DynamicArray::DynamicArray() : size(3), capacity(3) {
    array = new int[capacity]();
}

DynamicArray::DynamicArray(size_t size) : size(size), capacity(size) {
    array = new int[capacity]();
}

DynamicArray::DynamicArray(size_t size, int value) : size(size), capacity(size) {
    array = new int[capacity];
    for (int i = 0; i < size; i++) {
        array[i] = value;
    }
}

DynamicArray::DynamicArray(size_t size, size_t reserveSize) : size(size), capacity(size + reserveSize) {
    array = new int[capacity]();
}

DynamicArray::DynamicArray(DynamicArray& other) : size(other.size), capacity(other.capacity) {
    array = new int[capacity]();
    for (int i = 0; i < size; i++) {
        array[i] = other.array[i];
    }
}

DynamicArray::DynamicArray(DynamicArray&& other) noexcept
    : array(other.array), size(other.size), capacity(other.capacity) {

    other.array = nullptr;
    other.size = 0;
    other.capacity = 0;
}

DynamicArray::~DynamicArray() {
    delete[] array;
}

size_t DynamicArray::getSize() {
    return size;
}

size_t DynamicArray::getCapacity() {
    return capacity;
}

int& DynamicArray::operator[](int index) {
    if (index >= size) {
        throw out_of_range("Index out of range");
    }
    return array[index];
}

void DynamicArray::reserve(int n) {
    if (n <= capacity) {
        return;
    }

    int* newarray = new int[n]();

    for (int i = 0; i < size; i++) {
        newarray[i] = array[i];
    }

    delete[] array;
    array = newarray;
    capacity = n;
}

void DynamicArray::resize(int n) {
    if (n == size) {
        return;
    }

    size_t oldSize = size;

    if (n > capacity) {
        reserve(n);
    }

    if (n > oldSize) {
        for (size_t i = oldSize; i < n; i++) {
            array[i] = 0;
        }
    }

    size = n;
}

void DynamicArray::pushBack(int value) {
    if (size >= capacity) {
        reserve(capacity * 2);
    }
    array[size++] = value;
}

void DynamicArray::popBack() {
    if (size > 0) {
        size--;
    }
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other) {
    if (this != &other) {
        delete[] array;

        size = other.size;
        capacity = other.capacity;
        array = new int[capacity];
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i];
        }
    }
    return *this;
}

DynamicArray& DynamicArray::operator=(DynamicArray&& other) noexcept {
    if (this != &other) {
        delete[] array;

        array = other.array;
        size = other.size;
        capacity = other.capacity;

        other.array = nullptr;
        other.size = 0;
        other.capacity = 0;
    }
    return *this;
}

bool DynamicArray::operator==(const DynamicArray& other) const {
    if (size != other.size) {
        throw invalid_argument("Arrays have different sizes");
    }

    for (int i = 0; i < size; i++) {
        if (array[i] != other.array[i]) {
            return false;
        }
    }
    return true;
}

bool DynamicArray::operator!=(const DynamicArray& other) const {
    return !(*this == other);
}

bool DynamicArray::operator<(const DynamicArray& other) const {
    size_t minSize = min(size, other.size);

    for (int i = 0; i < minSize; i++) {
        if (array[i] < other.array[i]) {
            return true;
        }

        if (array[i] > other.array[i]) {
            return false;
        }
    }

    return size < other.size;
}

bool DynamicArray::operator<=(const DynamicArray& other) const {
    return (*this < other) || (*this == other);
}

bool DynamicArray::operator>(const DynamicArray& other) const {
    return other < *this;
}

bool DynamicArray::operator>=(const DynamicArray& other) const {
    return !(*this < other);
}

DynamicArray DynamicArray::operator+(const DynamicArray& other) {
    DynamicArray result(size + other.size);

    for (int i = 0; i < size; i++) {
        result.array[i] = array[i];
    }

    for (int i = 0; i < other.size; i++) {
        result.array[size + i] = other.array[i];
    }

    return result;
}

ostream& operator<<(ostream& os, const DynamicArray& arr) {
    os << "[";
    for (int i = 0; i < arr.size; i++) {
        os << arr.array[i] << " ";
    }
    os << "]";
    return os;
}

istream& operator>>(istream& is, DynamicArray& arr) {
    int newSize;
    is >> newSize;

    arr.resize(newSize);

    for (int i = 0; i < newSize; i++) {
        is >> arr.array[i];
    }

    return is;
}