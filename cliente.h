#ifndef cliente_h
#define cliente_h
#include <string>
using namespace std;

class Cliente {
    private:
    string nome;
    string cpf;

    public:
    //construtor parametrizado
    Cliente(string nome, string cpf);

    //metodos getter
    string getNome();
    string getCpf();

};

#endif