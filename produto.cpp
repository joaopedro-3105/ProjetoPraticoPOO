#include"produto.h"
#include<iostream>
#include"existencia.h"
#include"armazem.h"

using namespace std;

produto::produto(int cod, string d){
    codigo = cod;
    designacao = d;
}
void produto::mostraQtdeTotal() const{
    Colecao<existencia*>::iterator i;
    int soma = 0;
    cout << "Quantidade total de " << designacao << endl;
    for (i = Existencia_armazem.begin(); i != Existencia_armazem.end(); i++ ){ 
        soma = soma + (*i)->get_qtde();
        cout << (*i)->get_qtde() << " " << (*i)->get_armazem()->get_sigla() << endl;
    }
    cout << "Total: "<< soma << endl;
}

int produto::get_codigo() const{
    return codigo;
}
string produto::get_designacao() const{
    return designacao;
}

bool produto::operator<(produto p) const{
    return codigo < p.codigo;
}

bool produto::insere_existencia(existencia *e){
    Existencia_armazem.insert(e);
}