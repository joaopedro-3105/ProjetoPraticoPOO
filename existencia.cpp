#include"existencia.h"
#include"armazem.h"
#include"produto.h"

using namespace std;

int existencia::get_qtde() const{
    return qtde_prod;
}
const armazem *existencia::get_armazem() const{
    return Armazem;
}
const produto *existencia::get_prod() const{
    return Produto;
}

bool existencia::operator<(existencia e) const{

    if (Armazem->get_sigla() != e.Armazem->get_sigla())
        return Armazem->get_sigla() < e.Armazem->get_sigla();

    return Produto->get_codigo() < e.Produto->get_codigo();
}


existencia::existencia(const armazem *Arm,const produto *Prod,int qtde){
    Armazem = Arm;
    Produto = Prod;
    qtde_prod = qtde;

}

void existencia::aumenta_qtde(int n){
    qtde_prod = qtde_prod + n;
}
void existencia::diminui_qtde(int n){
    qtde_prod = qtde_prod - n;
    if (qtde_prod < 0)
        qtde_prod = 0;
}