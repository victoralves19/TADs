#include "ArraySequence.hpp"
#include <iostream>
#include <stdexcept>

ArraySequence::ArraySequence() {
    capacity = 4; // Capacidade inicial menor para forcar o crescimento nos testes
    current_size = 0;
    data = new int[capacity];
}

ArraySequence::~ArraySequence() {
    delete[] data;
}

void ArraySequence::resize() {
    capacity *= 2;
    int* newData = new int[capacity];
    for (int i = 0; i < current_size; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
}

void ArraySequence::pushBack(int value) {
    if (current_size >= capacity) resize();
    data[current_size++] = value;
}

void ArraySequence::pushFront(int value) {
    insert(0, value);
}

void ArraySequence::insert(int pos, int value) {
    if (pos < 0 || pos > current_size) {
        throw std::out_of_range("Erro: Posicao fora dos limites.");
    }
    if (current_size >= capacity) resize();
    for (int i = current_size; i > pos; i--) {
        data[i] = data[i - 1];
    }
    data[pos] = value;
    current_size++;
}

void ArraySequence::remove(int pos) {
    if (pos < 0 || pos >= current_size) {
        throw std::out_of_range("Erro: Posicao fora dos limites.");
    }
    for (int i = pos; i < current_size - 1; i++) {
        data[i] = data[i + 1];
    }
    current_size--;
}

int ArraySequence::find(int value) {
    for (int i = 0; i < current_size; i++) {
        if (data[i] == value) return i;
    }
    return -1;
}

int ArraySequence::size() const {
    return current_size;
}

void ArraySequence::print() const {
    std::cout << "[";
    for (int i = 0; i < current_size; i++) {
        std::cout << data[i];
        if (i < current_size - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;
}