#pragma once


using namespace std;

class produto;
class armazem;

class existencia{
    private:
        int qtde_prod;
        const armazem *Armazem;
        const produto *Produto;
    public:
        existencia(const armazem *Armazem,const produto *Produto,int qtde = 0);
        int get_qtde()const;
        const produto *get_prod()const;
        const armazem *get_armazem()const;
        bool operator<(existencia e) const;
        void aumenta_qtde(int n);
        void diminui_qtde(int n);
};