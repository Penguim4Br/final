#include <iostream>

#include <cstdlib>
#include <limits>

#include "Dispositivo.h"
#include "Gateway.h"
#include "OrdemServico.h"
#include "RelatorioDiagnostico.h"
#include "SistemaManutencao.h"

void limparTela()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void pausarTela()
{
    cout << endl << "Pressione ENTER para continuar...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

int main()
{

    Gateway gateway("SUBESTACAO-NORTE","Zona Industrial, Itajai/SC");

    Dispositivo* dispositivo[] = {
        new SensorTemperatura(01,"Sala 1"),
        new SensorTemperatura(02,"Sala 1"),
        new SensorTemperatura(03,"Sala 2"),
        new SensorTemperatura(04,"Sala 3"),

        new SensorCorrente(11,"Sala 1"),
        new SensorCorrente(12,"Sala 2"),
        new SensorCorrente(13,"Sala 3"),
        new SensorCorrente(14,"Sala 4"),

        new Atuador(21,"Sala 3"),
        new Atuador(22,"Sala 4")
    };

    for (int i=0;i<size(dispositivo);i++) {
        gateway.adicionarDispositivo(dispositivo[i]);
    }

    Tecnico tec1("Juan", "IFSC-0001");
    Tecnico tec2("Matue", "IFSC-0032");
    Tecnico tec3("Bruna", "IFSC-0105");

    SistemaManutencao sistema;
    sistema.registrarOrdem(OrdemServico{
        1,
        Data{26,11,2026},
        tec1,
        dispositivo[2]
    });
    //gateway.getDispositivo(1)->setAtivoOn();

    RelatorioDiagnostico relatorio;

    int opcao = -1;

    do
    {
        limparTela();
        cout << "=== SISTEMA DE GERENCIAMENTO IoT ===" << endl;
        cout << "1. Exibir dados do Gateway" << endl;
        cout << "2. Gerar Relatorio de Diagnostico" << endl;
        cout << "3. Exibir Sistema de Ordens" << endl;
        cout << "0. Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        limparTela();

        switch (opcao)
        {
            case 1:
            {
                gateway.exibirDados();
                pausarTela();
                break;
            }
            case 2:
            {
                relatorio.gerar(gateway);
                pausarTela();
                break;
            }
            case 3:
            {
                sistema.listarOrdens(gateway);
                pausarTela();
                break;
            }
            case 0:
            {
                cout << "Encerrando o sistema..." << endl;
                break;
            }
            default:
            {
                cout << "Opcao invalida!" << endl;
                pausarTela();
                break;
            }
        }
    } while(opcao != 0);

    return 0;
}
