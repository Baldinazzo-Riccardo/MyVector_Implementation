//
// Created by FreePC on 02/03/2026.
//

#include "MyVector.h"

#include <stdexcept>


Vector::Vector() {  //default
    data = nullptr;
    size = 0;
    capacity = 0;
}


Vector::Vector(int n) { //costruttore con dimensione
    size = n;
    capacity = n;
    data = new int[capacity];

    for (int i = 0; i < size; i++)  //alloc n 0
        data[i] = 0;
}


Vector::Vector(const Vector& other) {   //copia vector
    size = other.size;
    capacity = other.capacity;

    data = new int[capacity];

    for (int i = 0; i < size; i++)  //changeval con other
        data[i] = other.data[i];
}


Vector::~Vector() {     //distructor
    delete[] data;
}


Vector& Vector::operator=(const Vector& otherVector) {   //assegnazione v = v
    if (this == &otherVector)
        return *this;

    delete[] data;

    size = otherVector.size;
    capacity = otherVector.capacity;

    data = new int[capacity];

    for (int i = 0; i < size; i++)
        data[i] = otherVector.data[i];

    return *this;
}


void Vector::Realloc(int newCapacity) {
    int* newData = new int[newCapacity];

    for (int i = 0; i < size; i++)
        newData[i] = data[i];

    delete[] data;
    data = newData;
    capacity = newCapacity;
}


int Vector::GetSize() const {
    return size;
}

int Vector::GetCapacity() const {
    return capacity;
}

bool Vector::IsEmpty() const {
    return size == 0;
}

void Vector::Push(int value) {
    if (size == capacity) {

        int newCapacity = (capacity == 0) ? 1 : capacity * 2;
        Realloc(newCapacity);
    }

    data[size] = value;
    size++;
}


void Vector::Pop() {
    if (size > 0)
        size--;
}



void Vector::Clear() {
    size = 0;
}


void Vector::Reserve(int newCapacity) {
    if (newCapacity > capacity)
        Realloc(newCapacity);
}


void Vector::Resize(int newSize) {
    if (newSize > capacity)
        Reserve(newSize);

    if (newSize > size) {
        for (int i = size; i < newSize; i++)
            data[i] = 0;
    }
    size = newSize;
}


int& Vector::At(int index) {
    if (index < 0 || index >= size)
        throw std::out_of_range("Index troppo grande. ritenta sarai piu fortunato");

    return data[index];
}

const int& Vector::At(int index) const {
    if (index < 0 || index >= size)
        throw std::out_of_range("Index troppo grande. ritenta sarai piu fortunato");

    return data[index];
}


int& Vector::operator[](int index) {
    return data[index];
}

const int& Vector::operator[](int index) const {
    return data[index];
}


void Vector::Sort() {
    Sort(true);
}

void Vector::Sort(bool max_to_min) {

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            bool IsThis = max_to_min ? data[j] > data[j + 1] : data[j] < data[j + 1];

            if (IsThis) {
                int tmp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = tmp;
            }
        }
    }
}

void Vector::Reverse() {
    int left = 0;
    int right = size - 1;

    while (left < right) {
        int tmp = data[left];
        data[left] = data[right];
        data[right] = tmp;
        left++;
        right--;
    }
}

int Vector::Find(int value) const {
    for (int i = 0; i < size; i++) {
        if (data[i] == value)
            return i;
    }

    return -1;
}

bool Vector::Contains(int value) const {
    return Find(value) != -1;
}

ostream& operator<<(ostream& os, const Vector& v) {
    os << "ARRAY : ";

    for (int i = 0; i < v.size; i++) {
        os << v.data[i];

        if (i != v.size - 1)
            os << ", ";
    }

    os << "  .";

    return os;
}