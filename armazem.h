#pragma once
#include"string"
#include"Colecao.h"
#include"existencia.h"
#include"Empresa.h"

using namespace std;

class armazem{
    private:
        string sigla;
        string localizacao;
        Colecao<existencia> produtos;
        empresa *empresa_dona;
    public:
        armazem(string s,string loc,empresa *dona);
        
        bool addUniProd(int qtde, int cod,string des);
        
        bool removeUniProd(int qtde, int cod,string des);
        
        bool transfereProd(int qtde,int cod, string des, armazem &arm);
        
        void mostraExist() const;
        
        string get_sigla() const;

        string get_loc() const;
        
        existencia* find_produto(int cod, string des)const;

        int qtde();

        bool operator<(armazem a) const;
};