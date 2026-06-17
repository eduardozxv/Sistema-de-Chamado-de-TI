#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <vector>

using namespace std;

struct Chamado {
    int id;
    string nome;
    string descricao;
    string setor;
    string status;
    string solucao;
};

void abrirChamado(Chamado &chamado);
void visualizarChamados(vector<Chamado> &chamados);


int main() {

    srand(time(0));

    vector<Chamado> chamados;
    int opcao;

    do {
        cout << "===== SISTEMA DE CHAMADOS =====" << endl;
        cout << "1. Abrir chamado" << endl;
        cout << "2. Visualizar chamado" << endl;
        cout << "3. Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch(opcao) {

            case 1: {
                Chamado chamado;
                abrirChamado(chamado);
                chamados.push_back(chamado);
                break;
            }

            case 2:
                visualizarChamados(chamados);
                break;

            case 3:
                cout << "Encerrando sistema..." << endl;
                break;

            default:
                cout << "Opcao invalida!" << endl;
        }

    } while(opcao != 3);

    return 0;
}

void abrirChamado(Chamado &chamado) {

    chamado.id = rand() % 9000 + 1000;

    cout << "Nome: ";
    cin.ignore();
    getline(cin, chamado.nome);

    cout << "Descricao: ";
    getline(cin, chamado.descricao);

    cout << "Setor: ";
    getline(cin, chamado.setor);

    chamado.status = "Aberto";

    cout << "\nChamado aberto com sucesso!" << endl;
    cout << "ID: " << chamado.id << endl;
}

void visualizarChamados(vector<Chamado> & chamados){
    int id;
    cout << "Digite o ID do chamado que deseja visualizar: ";
    cin >> id;

    for(const auto& chamado : chamados){
        if(chamado.id == id){
            cout << "ID: " << chamado.id << endl;
            cout << "Nome: " << chamado.nome << endl;
            cout << "Descricao: " << chamado.descricao << endl;
            cout << "Setor: " << chamado.setor << endl;
            cout << "Status: " << chamado.status << endl;
            cout << "Solucao: " << chamado.solucao << endl;
            return;
        }
    }
    cout << "Chamado nao encontrado!" << endl;

}