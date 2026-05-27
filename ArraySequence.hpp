#ifndef ARRAYSEQUENCE_HPP
#define ARRAYSEQUENCE_HPP

class ArraySequence {
private:
    int* data;
    int capacity;
    int current_size;
    void resize();

public:
    ArraySequence();
    ~ArraySequence();
    void pushBack(int value);
    void pushFront(int value);
    void insert(int pos, int value);
    void remove(int pos);
    int find(int value);
    int size() const;
    void print() const;
};

#endif