#include <iostream>
#include "conta_bancaria.h"
using namespace std;

ContaBancaria::ContaBancaria(const int numero, Cliente titular, double saldo):
    numero(numero), titular(titular), saldo(saldo) {}

void ContaBancaria::depositar(double valor){
    saldo = saldo + valor;
}

void ContaBancaria::sacar(double valor){
    if(valor > saldo){
        cout << "Saldo insuficiente para retirada" << endl;
    } else {
        saldo = saldo - valor;
    }
}

void ContaBancaria::transferir(double valor, ContaBancaria &destino){
    if(valor > saldo){
        cout << "Saldo insuficiente para transferência" << endl;
    } else {
        destino.depositar(valor);
        
        this -> sacar(valor);

        cout << "Transferência Enviada R$: " << valor << ", Pagador: " << numero << ", Recebedor:" << destino.numero << endl; 
    }
}

void ContaBancaria::transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2){
    if(valor > saldo){
        cout << "Saldo insuficiente para transferência" << endl;
    } else {
        destino1.depositar(valor/2);
        destino2.depositar(valor/2);

        this -> sacar(valor);

        cout << "Transferencia Enviada R$: " << valor/2 << ", Pagador: " << numero << ", Recebedores: " << destino1.numero << " e " << destino2.numero << " de um total de R$: " << valor << endl;
    }
}

void ContaBancaria::exibirSaldo() {
    cout << "Saldo atual da conta " << numero << ", R$: " << saldo << endl; 
}

void ContaBancaria::exibirInformacoes() {
    cout << "Titular " << titular.getNome() << ", CPF: " << titular.getCpf() << endl;

    cout << "Numero da conta " << numero << ", saldo: " << saldo << endl;
}