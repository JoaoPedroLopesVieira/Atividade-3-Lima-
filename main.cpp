#include <iostream>
#include "Ordem.h"
#include <cstdlib>

using namespace std;

int main() {
    Ordem ord;
    int opc, n;

    do {
        opc = ord.MenuOrdenar();

        switch (opc) {

        case 1:
            cout << "Informe o tamanho do vetor: ";
            cin >> n;

            cout << "1 - Gerar vetor aleatorio" << endl;
            cout << "2 - Digitar manualmente" << endl;
            int tipo;
            cin >> tipo;

            if (tipo == 1) ord.Aleatorio(n);
            else ord.Entrada(n);

            ord.Saida(n);
            break;

        case 2:
            ord.Bubble(ord.getTam());
            ord.Saida(ord.getTam());
            break;

        case 3:
            ord.Insertion(ord.getTam());
            ord.Saida(ord.getTam());
            break;

        case 4:
            ord.Selection(ord.getTam());
            ord.Saida(ord.getTam());
            break;

        case 5:
            ord.Merge(0, ord.getTam() - 1);
            ord.Saida(ord.getTam());
            break;

        case 6:
            ord.Quick(0, ord.getTam() - 1);
            ord.Saida(ord.getTam());
            break;

        case 7:
            cout << "Encerrando..." << endl;
            break;

        default:
            cout << "Opcao invalida!" << endl;
        }

        system("pause");

    } while (opc != 7);

    return 0;
}