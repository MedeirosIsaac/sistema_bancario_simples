#include "cliente.h"

Cliente::Cliente(string nome, string cpf):
    nome(nome), cpf(cpf) {}

string Cliente::getNome(){
    return nome;
}

string Cliente::getCpf() {
    return cpf;
}