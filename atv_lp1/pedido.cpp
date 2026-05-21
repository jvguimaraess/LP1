#include "pedido.h"
#include <iostream>

Item::Item(std::string nome, int quantidade, double valorUnitario) {
    this->nome = nome;
    this->quantidade = quantidade;
    this->valorUnitario = valorUnitario;
}

void Pedido::adicionarItem(Item novoItem) {
    this->itens.push_back(novoItem);
}

double Pedido::calcularTotal() {
    double total = 0.0;

    for (Item i : itens) {
        total = total + (i.quantidade * i.valorUnitario);
    }
        return total;
}

void Impressora::imprimir(Item i, string orientacao) {
    cout << "--- Item [" << orientacao << " ] ---" << endl;
    cout << "Nome: " << i.nome << " | Qtd: " << i.quantidade << endl;
}

void Impressora::imprimir(Pedido p, string orientacao) {
    cout << "====== RELATORIO DE PEDIDO [" << orientacao << "] =======" << endl;

    for (Item i : p.itens) {
        imprimir(i, orientacao);
    }

    cout << "------------------------------------------" << endl;
    cout << "TOTAL DO PEDIDO: R$ " << p.calcularTotal() << endl;
    cout << "============================================" << endl;
}