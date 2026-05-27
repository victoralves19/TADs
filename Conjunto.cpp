#include "Conjunto.hpp"
#include <iostream>

Conjunto::Conjunto() {
    capacity = 10;
    current_size = 0;
    data = new int[capacity];
}

Conjunto::~Conjunto() {
    delete[] data;
}

// Construtor de Copia para evitar problemas com escopo e retorno por valor
Conjunto::Conjunto(const Conjunto& other) {
    capacity = other.capacity;
    current_size = other.current_size;
    data = new int[capacity];
    for (int i = 0; i < current_size; i++) {
        data[i] = other.data[i];
    }
}

Conjunto& Conjunto::operator=(const Conjunto& other) {
    if (this != &other) {
        delete[] data;
        capacity = other.capacity;
        current_size = other.current_size;
        data = new int[capacity];
        for (int i = 0; i < current_size; i++) {
            data[i] = other.data[i];
        }
    }
    return *this;
}

void Conjunto::resize() {
    capacity *= 2;
    int* newData = new int[capacity];
    for (int i = 0; i < current_size; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
}

bool Conjunto::contains(int elem) const {
    for (int i = 0; i < current_size; i++) {
        if (data[i] == elem) return true;
    }
    return false;
}

bool Conjunto::add(int elem) {
    if (contains(elem)) return false; // Nao permite duplicatas
    if (current_size >= capacity) {
        resize();
    }
    data[current_size++] = elem;
    return true;
}

bool Conjunto::remove(int elem) {
    for (int i = 0; i < current_size; i++) {
        if (data[i] == elem) {
            // Por ser um conjunto não ordenado, substitui o elemento removido 
            // pelo último da lista para otimizar o tempo de remoção para O(1) após a busca.
            data[i] = data[current_size - 1]; // Substitui pelo ultimo elemento (nao ordenado)
            current_size--;
            return true;
        }
    }
    return false;
}

Conjunto Conjunto::uniao(const Conjunto& A, const Conjunto& B) {
    Conjunto resultado = A; // Copia todos de A
    for (int i = 0; i < B.current_size; i++) {
        resultado.add(B.data[i]); // add cuida de nao duplicar
    }
    return resultado;
}

// Interseção simplificada usando busca linear
Conjunto Conjunto::intersecao(const Conjunto& A, const Conjunto& B) {
    Conjunto resultado;
    for (int i = 0; i < A.current_size; i++) {
        if (B.contains(A.data[i])) {
            resultado.add(A.data[i]);
        }
    }
    return resultado;
}

void Conjunto::print() const {
    std::cout << "{";
    for (int i = 0; i < current_size; i++) {
        std::cout << data[i];
        if (i < current_size - 1) std::cout << ", ";
    }
    std::cout << "}" << std::endl;
}