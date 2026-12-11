#include<iostream>
#include"armazem.h"
#include"produto.h"
#include"Empresa.h"
#include<string>

// Reset
#define RESET "\033[0m"

// Cores normais
#define PRETO       "\033[30m"
#define VERMELHO    "\033[31m"
#define VERDE       "\033[32m"
#define AMARELO     "\033[33m"
#define AZUL        "\033[34m"
#define MAGENTA     "\033[35m"
#define CIANO       "\033[36m"
#define BRANCO      "\033[37m"

// Cores de fundo
#define FUNDO_PRETO     "\033[40m"
#define FUNDO_VERMELHO  "\033[41m"
#define FUNDO_VERDE     "\033[42m"
#define FUNDO_AMARELO   "\033[43m"
#define FUNDO_AZUL      "\033[44m"
#define FUNDO_MAGENTA   "\033[45m"
#define FUNDO_CIANO     "\033[46m"
#define FUNDO_BRANCO    "\033[47m"




using namespace std;

int main(){
    
    empresa e;
    while (true){

        int opcao;
        cout << "========= Gerenciador de Armazens =========" << endl;
        cout << "[1] Ver armazens" << endl;
        cout << "[2] Ver Produtos" << endl;
        cout << "[3] Adicionar armazem" << endl;
        cout << "[4] Remover armazem" << endl;
        cout << "[5] Adicionar unidades" << endl;
        cout << "[6] Remover unidades" << endl;
        cout << "[7] Transferir unidades" << endl;
        cout << "[8] Existencias de um armazem" << endl;
        cout << "[9] Quantidade total de um produto" << endl;
        cout << VERMELHO <<"[0] Sair" << RESET << endl;
        cout << "==> ";
        cin >> opcao;
        if (opcao == 1){
            e.mostraArmazens();
        }
        else if (opcao == 2){
            e.mostraProdutos();
        }
        else if (opcao == 3){
            string sigla;
            string loc;
            cout << endl;
            cout << "Sigla: ";
            cin >> sigla;
            cout << "Localizacao: ";
            cin >> loc; 
            
            armazem a(sigla,loc,&e);
            if(e.insereArmazem(a))
                cout << VERDE <<"Armazem inserido com sucesso!" << RESET << endl;   
            else
                cout << VERMELHO << "Erro! Armazem ja existe" << RESET << endl; 
            cout << endl;
        }

        else if (opcao == 4){
            string sigla;
            cout << endl;
            cout << "Sigla do armazem a ser removido: ";
            cin >> sigla;
            armazem a(sigla,"xxx",&e);
            armazem *x = e.findArm(a);
            if (x != nullptr){
                e.removeArmazem((*x));
                cout << VERDE <<"Armazem removido com sucesso!" << RESET << endl;
            }
            else
                cout << VERMELHO <<"ERRO! Armazem Com essa sigla nao existe!" << RESET << endl;
        
            cout << endl;
        }
        else if (opcao == 5){
            string sigla,nome;
            int cod,qtd;

            cout << endl;
            cout << "Sigla Armazem: ";
            cin >> sigla;
            cout << "Codigo produto: ";
            cin >> cod;
            cout << "Nome produto: ";
            cin >> nome;
            cout << "Quantidade: ";
            cin >> qtd;

            armazem a(sigla,"xxx",&e);
            armazem *x = e.findArm(a);
            
            if (x != nullptr){
                if((*x).addUniProd(qtd,cod,nome))
                    cout << VERDE << "Unidades adicionadas com sucesso" << RESET << endl;
            }
            else{
                cout << VERMELHO <<"ERRO! Armazem Com essa sigla nao existe!" << RESET << endl;
            }cout << endl;
        }
        else if (opcao == 6){
            string sigla;
            cout << endl;
            cout << "Sigla: ";
            cin >> sigla;
            
            armazem a(sigla,"xxx",&e);
            armazem *x = e.findArm(a);
            
            if (x != nullptr){
                string nome;
                int cod,qtd;
                cout << "Cod. prod: ";
                cin >> cod;
                cout << "Nome produto: ";
                cin >> nome;
                cout << "Quantidade: ";
                cin >> qtd;
                (*x).removeUniProd(qtd,cod,nome);
            }
            else
                cout << "ERRO! Armazem Com essa sigla nao existe!" << endl;


            cout << endl;    
        }
        else if (opcao == 7){
            string sigla1,sigla2,nome;
            int cod,qtd;
            cout << endl;
            cout << "Sigla Armazem origem: ";
            cin >> sigla1;
            cout << "Sigla Armazem destino: ";
            cin >> sigla2;
            cout << "Cod. Prod: ";
            cin >> cod;
            cout << "Nome Prod: ";
            cin >> nome;
            cout << "Quantidade: ";
            cin >> qtd;


            armazem a(sigla1,"xxx",&e);
            armazem *x = e.findArm(a);
            
            if(x != nullptr){
                armazem b(sigla2,"xxx",&e);
                armazem *y = e.findArm(b);
                if(y != nullptr){
                    (*x).transfereProd(qtd,cod,nome,(*y));
                }
                else
                    cout << VERMELHO <<"Armazem de destino nao existe" << RESET << endl;

            }
            else
                cout << VERMELHO << "ERRO! Armazem de origem nao existe"<< RESET << endl;

            cout << endl;

        }
        else if (opcao == 8){
            string sigla;
            cout << endl;
            cout << "Sigla: ";
            cin >> sigla;
            
            armazem a(sigla,"xxx",&e);
            armazem *x = e.findArm(a);
            
            if (x != nullptr){
                (*x).mostraExist();
            }
            else
                cout << VERMELHO <<"ERRO! Armazem Com essa sigla nao existe!" << RESET <<endl;


            cout << endl;

        }
        else if (opcao == 9){
            int cod;
            cout << endl;
            cout << "Cod. Prod: ";
            cin >> cod;

            produto p(cod,"xxx");

            produto *x = e.findProd(p);
            
            if (x != nullptr){
                (*x).mostraQtdeTotal();
            }
            else
                cout << "ERRO! Nao existe esse produto!" << endl;

            cout << endl;

        }
        else if (opcao == 0)
            break;

    }
    
}
