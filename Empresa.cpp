#include"Empresa.h"
#include<iostream>
#include"armazem.h"
#include"produto.h"


empresa::empresa(){}

void empresa::mostraArmazens() const{
    cout << endl;
    cout <<"Armazens: " << endl;
    Colecao<armazem>::iterator i;
    for (i = armazens.begin(); i != armazens.end(); i++ ){ 
        cout << i->get_sigla() << " - " << i->get_loc() << endl;
    }
    if (armazens.size() == 0)
        cout << "Nenhum armazem cadastrado" << endl;
    cout << endl;
}

void empresa::mostraProdutos()const{
    Colecao<produto>::iterator i;
    cout << endl;
    cout << "Produtos Registrados: " << endl;
    for (i = produtos.begin(); i != produtos.end(); i++ ){ 
        cout << i->get_codigo() << " - " << i->get_designacao() << endl;
    }
    if (produtos.size() == 0)
        cout << "Nenhum produto cadastrado" << endl;
    cout << endl;
}

bool empresa::insereArmazem(armazem Arm){
    return armazens.insert(Arm);

}

bool empresa::insereProduto(produto Prod){
    return produtos.insert(Prod);

}

produto *empresa::findProd(produto p){
    return produtos.find(p);
}

armazem *empresa::findArm(armazem a){
    return armazens.find(a);
}
void empresa::removeProduto(produto Prod){
    produtos.erase(Prod);

}
void empresa::removeArmazem(armazem arm){
    armazens.erase(arm);
}