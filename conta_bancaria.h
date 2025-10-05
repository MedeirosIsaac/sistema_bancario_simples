#ifndef conta_bancaria_h
#define conta_bancaria_h
#include "cliente.h"
#include <string>


class ContaBancaria {
    private:
    int numero;
    double saldo;
    Cliente titular;

    //construtor parametrizado
    public:
    ContaBancaria(int numero, Cliente titular, double saldo = 0.0);

    void depositar(double valor);
    void sacar(double valor);

    //sobrecarrecando metodo
    void transferir(double valor, ContaBancaria &destino);
    void transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2);

    void exibirSaldo();
    void exibirInformacoes();
};

#endif