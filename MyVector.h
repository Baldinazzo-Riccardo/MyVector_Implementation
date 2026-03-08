//
// Created by FreePC on 02/03/2026.
//

#ifndef VECTOR_MYVECTOR_H
#define VECTOR_MYVECTOR_H


#include <iostream>
using namespace std;
class Vector {

private:
    int* data;
    int size;
    int capacity;
    void Realloc(int newCapacity);

public:



    Vector();
    Vector(int n);
    Vector(const Vector& vector2);
    ~Vector();

    Vector& operator=(const Vector& altro);

    int GetSize() const;
    int GetCapacity() const;
    bool IsEmpty() const;

    void Push(int value);
    void Pop();
    void Clear();
    void Resize(int newSize);
    void Reserve(int newCapacity);

    int& At(int index);
    const int& At(int index) const;

    int& operator[](int index);
    const int& operator[](int index) const;

    void Sort();
    void Sort(bool max_to_min);
    void Reverse();
    int Find(int value) const;
    bool Contains(int value) const;

    friend ostream& operator<<(ostream& os, const Vector& v);
};


#endif //VECTOR_MYVECTOR_H