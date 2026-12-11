#include"armazem.h"
#include"produto.h"
#include"existencia.h"
#include<iostream>

#define RESET "\033[0m"
#define VERMELHO    "\033[31m"
#define VERDE       "\033[32m"
#define AMARELO     "\033[33m"

using namespace std;

armazem::armazem(string s, string loc,empresa *dona){
    sigla = s;
    localizacao = loc;
    empresa_dona = dona;
}

string armazem::get_sigla() const{
    return sigla;
}
string armazem::get_loc() const{
    return localizacao;
}

existencia* armazem::find_produto(int cod, string des) const{
    produto p(cod,des);
    existencia e(this,&p);
    existencia* verificador = produtos.find(e);
    
    return verificador;
}

bool armazem::addUniProd(int qtde, int cod, string des){
    existencia* verificador = find_produto(cod,des);
    if (verificador){
        if (verificador->get_prod()->get_designacao() == des){
            verificador->aumenta_qtde(qtde);
            return true;
        }else{
            cout << VERMELHO <<"ERRO! Ja existe outro produto com esse código" << RESET << endl;
            return false;
        }
    }
    
     else{
        produto p(cod,des);
        produto *confirma = empresa_dona->findProd(p);
        if (confirma && confirma->get_designacao() != des){
           cout << VERMELHO << "ERRO! ja existe um produto registrado com esse codigo em outros armazens!" << RESET << endl;
            return false;
        }
        else{
            empresa_dona->insereProduto(p);
            existencia e(this,empresa_dona->findProd(p),qtde);
            produtos.insert(e);
            empresa_dona->findProd(p)->insere_existencia(find_produto(cod,des));
            return true;
            
        }
    }
    
}

bool armazem::removeUniProd(int qtde, int cod, string des){
    existencia* verificador = find_produto(cod,des);
    if (verificador){
        
        if(verificador->get_qtde() == 0){
            cout << VERMELHO << "ERRO! Produto ja esta com o estoque esgotado!" << RESET << endl;
            return false;
        }
        
        if (verificador->get_prod()->get_designacao() == des){
            verificador->diminui_qtde(qtde);
            if (verificador->get_qtde() == 0)
                cout << AMARELO << "Produto acaba de esgotar!" << RESET << endl;
        }
        else
            cout << VERMELHO << "ERRO! Ja existe outro produto com esse codigo" << RESET << endl;
    }
    
     else{
        cout << VERMELHO <<"ERRO! Produto nao existe no armazem" << RESET << endl;
    }
    
}

bool armazem::transfereProd(int qtd, int cod, string des, armazem& arm){
    
    existencia *x = find_produto(cod,des);
    
    if (x != nullptr){
        if ((*x).get_qtde() < qtd)
            cout << VERMELHO << "ERRO! Nao ha estoque disponivel para transferencia. Voce quer transferir" << qtd << "unidades e so tem"<< (*x).get_qtde() << "disponiveis" << RESET << endl;
        else{
            (*x).diminui_qtde(qtd);
            arm.addUniProd(qtd,cod,des);
            cout << VERDE << "Transferencia efetuada com sucesso" << RESET << endl;
        }
    }

    else
        cout << VERMELHO << "ERRO! Produto nao existe" << RESET << endl;
}
void armazem::mostraExist()const{
    Colecao<existencia>::iterator i;
    cout << "Existencias Armazem - " << sigla << endl;
    for (i = produtos.begin(); i != produtos.end(); i++ ){ 
        cout << "Codigo: " <<i->get_prod()->get_codigo() << " Nome: " << i->get_prod()->get_designacao() << " Quantidade: " << i->get_qtde() << endl;
    }

}

int armazem::qtde(){
    return produtos.size();
}

bool armazem::operator<(armazem a) const{
    return sigla < a.sigla;
}
