#include <iostream>
#include "Sequencia.hpp"
#include "Conjunto.hpp"
#include "ArraySequence.hpp"

int main() {
    // ----------------------------------------------------
    std::cout << "=== TESTE 1: TAD SEQUENCIA ===" << std::endl;
    Sequencia seq;
    // Inserir 10 elementos
    for (int i = 0; i < 10; i++) {
        seq.insert(i, (i + 1) * 10);
    }
    std::cout << "Antes da remocao: ";
    seq.print();

    // Remover 2 elementos do meio (posicoes 4 e 4 consecutivamente)
    seq.remove(4); 
    seq.remove(4); 

    std::cout << "Depois da remocao de dois elementos do meio: ";
    seq.print();
    std::cout << std::endl;

    // ----------------------------------------------------
    std::cout << "=== TESTE 2: TAD CONJUNTO ===" << std::endl;
    Conjunto A, B;
    // A = {1, 2, 3, 5}
    A.add(1); A.add(2); A.add(3); A.add(5);
    // B = {3, 4, 5, 6}
    B.add(3); B.add(4); B.add(5); B.add(6);

    std::cout << "Conjunto A: "; A.print();
    std::cout << "Conjunto B: "; B.print();

    Conjunto uniaoAB = Conjunto::uniao(A, B);
    std::cout << "Uniao (A U B): "; uniaoAB.print();

    Conjunto intersecaoAB = Conjunto::intersecao(A, B);
    std::cout << "Intersecao (A n B): "; intersecaoAB.print();
    std::cout << std::endl;

    // ----------------------------------------------------
    std::cout << "=== TESTE 3: ARRAY SEQUENCE ===" << std::endl;
    ArraySequence arrSeq;
    // Inserir os valores: [10, 20, 30, 40]
    arrSeq.pushBack(10);
    arrSeq.pushBack(20);
    arrSeq.pushBack(30);
    arrSeq.pushBack(40);
    std::cout << "Valores iniciais: "; arrSeq.print();

    // Inserir um elemento no inicio
    arrSeq.pushFront(5);
    std::cout << "Apos inserir 5 no inicio: "; arrSeq.print();

    // Inserir um elemento no meio (posicao 2)
    arrSeq.insert(2, 15);
    std::cout << "Apos inserir 15 na posicao 2: "; arrSeq.print();

    // Remover um elemento (posicao 3)
    arrSeq.remove(3);
    std::cout << "Apos remover o elemento da posicao 3: "; arrSeq.print();
    
    std::cout << "Tamanho final: " << arrSeq.size() << std::endl;

    return 0;
}