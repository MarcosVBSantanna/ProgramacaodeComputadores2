#include <iostream>

using namespace std;

int main()
{
    int x = 30;

    int *p = &x;

    cout << x << " <- Valor da Variavel." << endl;
    cout << &x << " <- Endereco da Variavel." << endl;

    cout << *p << " <- Valor armazenado no ponteiro." << endl;
    cout << p << " <- Valor apontado no ponteiro." << endl;

    *p = 37;
    cout << " " << endl;
    cout << *p << " <- Valor armazenado no ponteiro depois da mudanca." << endl;
}
