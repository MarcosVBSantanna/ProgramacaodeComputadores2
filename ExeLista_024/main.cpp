#include <iostream>

using namespace std;

struct Produto
{
    string nome;
    float preco;
    int quantidade;
};
int main()
{
    Produto prod[3];

    for (int i = 0; i < 3; i++){
        cout << "Insira o nome do Produto " << i + 1 << " : " << endl;
        cin >> prod[i].nome;

        cout << "Insira o valor do produto: " << endl;
        cin >> prod[i].preco;

        cout << "Insira a quantidade do estoque: " << endl;
        cin >> prod[i].quantidade;
    }

    cout << "Produtos Cadastrados: " << endl;

    for (int i = 0; i < 3; i++){
        cout << "Nome: " << prod[i].nome << " | Preco: " << prod[i].preco << " | Quantidade: " << prod[i].quantidade << endl;
    }
    return 0;
}
