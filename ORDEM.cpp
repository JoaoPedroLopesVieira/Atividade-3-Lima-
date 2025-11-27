#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Ordem.h"

using namespace std;

Ordem::Ordem() {
    tam = 0;
    Lista = NULL;
}

Ordem::~Ordem() {
    delete[] Lista;
}

void Ordem::Entrada(int n) {
    tam = n;
    Lista = new int[tam];
    for (int i = 0; i < tam; i++) {
        cout << "Digite os elementos " << i + 1 << ": ";
        cin >> Lista[i];
    }
}

void Ordem::Aleatorio(int n) {
    tam = n;
    Lista = new int[tam];
    srand(time(NULL));
    for (int i = 0; i < tam; i++) {
        Lista[i] = rand() % 1000;
    }
}

void Ordem::Saida(int n) {
    cout << "Vetor criado: ";
    for (int i = 0; i < n; i++) {
        cout << Lista[i] << " ";
    }
    cout << endl;
}

void Ordem::Bubble(int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (Lista[j] > Lista[j + 1])
                swap(Lista[j], Lista[j + 1]);
}

void Ordem::Insertion(int n) {
    for (int i = 1; i < n; i++) {
        int chave = Lista[i];
        int j = i - 1;
        while (j >= 0 && Lista[j] > chave) {
            Lista[j + 1] = Lista[j];
            j--;
        }
        Lista[j + 1] = chave;
    }
}

void Ordem::Selection(int n) {
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++)
            if (Lista[j] < Lista[menor])
                menor = j;
        swap(Lista[i], Lista[menor]);
    }
}

void Ordem::Intercala(int p, int q, int r) {
    int n1 = q - p + 1;
    int n2 = r - q;

    int *L = new int[n1];
    int *R = new int[n2];

    for (int i = 0; i < n1; i++) L[i] = Lista[p + i];
    for (int j = 0; j < n2; j++) R[j] = Lista[q + 1 + j];

    int i = 0, j = 0, k = p;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) Lista[k++] = L[i++];
        else Lista[k++] = R[j++];
    }

    while (i < n1) Lista[k++] = L[i++];
    while (j < n2) Lista[k++] = R[j++];

    delete[] L;
    delete[] R;
}

void Ordem::Merge(int p, int r) {
    if (p < r) {
        int q = (p + r) / 2;
        Merge(p, q);
        Merge(q + 1, r);
        Intercala(p, q, r);
    }
}

int Ordem::Separa(int p, int r) {
    int x = Lista[r];
    int i = p - 1;

    for (int j = p; j < r; j++) {
        if (Lista[j] <= x) {
            i++;
            swap(Lista[i], Lista[j]);
        }
    }
    swap(Lista[i + 1], Lista[r]);
    return i + 1;
}

void Ordem::Quick(int p, int r) {
    if (p < r) {
        int q = Separa(p, r);
        Quick(p, q - 1);
        Quick(q + 1, r);
    }
}

int Ordem::MenuOrdenar() {
    int Opc;
    system("cls"); 

    cout << "============================================" << endl;
    cout << "  ESCOLHA UMA OPCAO NO MENU LISTA:" << endl;
    cout << "[1] INSERIR DADOS NA LISTA" << endl;
    cout << "[2] ORDENACAO BUBBLE SORT" << endl;
    cout << "[3] ORDENACAO INSERTION SORT" << endl;
    cout << "[4] ORDENACAO SELECTION SORT" << endl;
    cout << "[5] ORDENACAO MERGE SORT" << endl;
    cout << "[6] ORDENACAO QUICK SORT" << endl;
    cout << "[7] SAIR DO PROGRAMA" << endl;
    cout << "============================================" << endl;

    cout << "OPCAO ESCOLHIDA: ";
    cin >> Opc;

    return Opc;
}