#include <iostream>
#include "funcoes.h"
using namespace std;

int main()
{
    float precoProd = 0;
    float percent = 0;

    cout << "Insira o preco do produto: " << endl;
    cin >> precoProd;
    cout << "Insira a porcentagem: " << endl;
    cin >> percent;

    float r = calcularVenda(precoProd, percent);

    cout << "Valor final da venda: " << r << endl;
}
