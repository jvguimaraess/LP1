#include <iostream>
#include <string>

#include "pedido.h"
using namespace std;

int main() {
    // 1. Criando os itens (Usando o Construtor que você fez!)
    Item item1("Hambúrguer", 2, 25.50);
    Item item2("Batata Frita", 1, 12.00);
    Item item3("Refrigerante", 3, 8.00);

    // 2. Criando o Pedido e adicionando os itens
    Pedido meuPedido;
    meuPedido.adicionarItem(item1);
    meuPedido.adicionarItem(item2);
    meuPedido.adicionarItem(item3);

    // 3. Criando a Impressora
    Impressora minhaImpressora;

    // A) Imprimindo apenas um item (Usa o valor padrão "Retrato")
    minhaImpressora.imprimir(item1); 

    // B) Imprimindo o pedido completo em "Paisagem"
    minhaImpressora.imprimir(meuPedido, "Paisagem");

    return 0;
}