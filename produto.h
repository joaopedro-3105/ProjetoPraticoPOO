#pragma once
#include<string>
#include"Colecao.h"

using namespace std;

class existencia;

class produto{
    private:
        int codigo;
        string designacao;
        Colecao<existencia*> Existencia_armazem;
    public:
        produto(int cod, string d);
        void mostraQtdeTotal() const;
        int get_codigo() const;
        string get_designacao() const;
        bool operator<(produto p) const;
        bool insere_existencia(existencia *e);
};