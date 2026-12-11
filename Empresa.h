#pragma once
#include "Colecao.h"
#include <string>


class armazem;
class produto;

class empresa{
    private:
        Colecao<armazem> armazens;
        Colecao<produto> produtos;
    public:
        empresa();
        void mostraArmazens() const;
        void mostraProdutos() const;
        bool insereArmazem(armazem Arm);
        bool insereProduto(produto Prod);
        void removeArmazem(armazem Arm);
        void removeProduto(produto Prod);
        produto *findProd(produto p);
        armazem *findArm(armazem a);
};