#ifndef CONTA_H
#define CONTA_H

#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>
using namespace std;

class Conta {
private:
   int numero;
   string titulo;
   double saldo;

public:
   Conta(int numero, string titulo, double saldo = 0.0)
       : numero(numero), titulo(titulo), saldo(saldo) {}

   Conta& operator+=(double valor) {
       if (valor <= 0)
           throw invalid_argument("Valor invalido.");
       saldo += valor;
       return *this;
   }

   Conta operator-(double valor) const {
       if (valor > saldo)
           throw runtime_error("Saldo insuficiente.");
       Conta resultado = *this;
       resultado.saldo -= valor;
       return resultado;
   }

   friend ostream& operator<<(ostream& os, const Conta& c) {
       os << c.numero << " | " << c.titulo << " | R$ "
          << fixed << setprecision(2) << c.saldo;
       return os;
   }
};

#endif