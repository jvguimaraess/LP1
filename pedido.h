#ifndef PEDIDO_H
#define PEDIDO_H

#include <string>
#include <vector>

struct Item {
    string nome;
    int quantidade;
    double valorUnitario;

Item(string nome, int quantidade, double valorUnitario);
};

struct Pedido {
    vector<Item> itens;

    void adicionarItem(Item novoItem);

    double calcularTotal();
};

struct Impressora {
    void imprimir(Item i, std::string orientacao = "Retrato");
    void imprimir(Pedido p, std::string orientacao = "Retrato");
};

#endif