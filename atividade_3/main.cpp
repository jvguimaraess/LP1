#include <iostream>
#include "Conta.h"
using namespace std;

int main() {
    Conta c1(1001, "Alice", 1000.00);
    Conta c2(1002, "Bob", 500.00);

    c1 += 500.00;
    c1 = c1 - 200.00;

    try {
        c2 = c2 - 9999.00;
    } catch (const runtime_error& e) {
        cout << "Erro: " << e.what() << "\n";
    }

    cout << c1 << "\n";
    cout << c2 << "\n";

    return 0;
}