#include "Sequencia.hpp"
#include <iostream>
#include <stdexcept>

Sequencia::Sequencia() {
    capacity = 10;
    current_size = 0;
    data = new int[capacity];
}

Sequencia::~Sequencia() {
    delete[] data;
}

void Sequencia::resize() {
    capacity *= 2; //Estratégia de duplicação
    int* newData = new int[capacity];
    for (int i = 0; i < current_size; i++) {
        newData[i] = data[i]; // Cópia dos dados antigos
    }
    delete[] data; //Liberação da memória antiga
    data = newData; //Atualização do ponteiro
}

void Sequencia::insert(int pos, int elem) {
    // Garante a integridade dos limites do array (Bounds Checking)
    if (pos < 0 || pos > current_size) {
        throw std::out_of_range("Posicao invalida.");
    }
    if (current_size >= capacity) {
        resize();
    }

    //Desloca elementos para a direita
    for (int i = current_size; i > pos; i--) {
        data[i] = data[i - 1];
    }
    data[pos] = elem;
    current_size++;
}

void Sequencia::remove(int pos) {
    if (pos < 0 || pos >= current_size) {
        throw std::out_of_range("Posicao invalida.");
    }
    for (int i = pos; i < current_size - 1; i++) {
        data[i] = data[i + 1];
    }
    current_size--;
}

int Sequencia::get(int pos) {
    if (pos < 0 || pos >= current_size) {
        throw std::out_of_range("Posicao invalida.");
    }
    return data[pos];
}

void Sequencia::print() {
    std::cout << "[";
    for (int i = 0; i < current_size; i++) {
        std::cout << data[i];
        if (i < current_size - 1) std::cout << ", ";
    }
    std::cout << "]" << std::endl;
}