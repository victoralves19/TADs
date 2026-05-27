#ifndef CONJUNTO_HPP
#define CONJUNTO_HPP

class Conjunto {
private:
    int* data;
    int capacity;
    int current_size;
    void resize();

public:
    Conjunto();
    ~Conjunto();
    Conjunto(const Conjunto& other);            // Construtor de Copia
    Conjunto& operator=(const Conjunto& other); // Operador de Atribuicao

    bool add(int elem);
    bool remove(int elem);
    bool contains(int elem) const;
    void print() const;

    static Conjunto uniao(const Conjunto& A, const Conjunto& B);
    static Conjunto intersecao(const Conjunto& A, const Conjunto& B);
};

#endif