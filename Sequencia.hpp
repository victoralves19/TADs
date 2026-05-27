#ifndef SEQUENCIA_HPP
#define SEQUENCIA_HPP

class Sequencia {
private:
    int* data;
    int capacity;
    int current_size;
    void resize();

public:
    Sequencia();
    ~Sequencia();
    void insert(int pos, int elem);
    void remove(int pos);
    int get(int pos);
    void print();
};

#endif