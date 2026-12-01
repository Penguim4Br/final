//
// Created by Adriel on 01/12/2026.
//

#include "MenuSistema.h"
#include <iostream>
#include <cstdlib>
#include <limits>

#include "RelatorioDiagnostico.h"
#include "SensorCorrente.h"
#include "SensorTemperatura.h"

using namespace std;

// Guarda as referencias aos objetos que atendem as operacoes do menu.
MenuSistema::MenuSistema(Gateway *p_gateway, SistemaManutencao *p_sistema)
{
    gateway = p_gateway;
    sistema = p_sistema;
}

MenuSistema::~MenuSistema() {}

// Usa o comando de limpeza correspondente ao sistema operacional atual.
void MenuSistema::limparTela()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

// Aguarda ENTER para que o usuario consiga ler o resultado antes de continuar.
void MenuSistema::pausarTela()
{
    cout << endl << "Pressione ENTER para continuar...";
    cin.get();
}

// Repete a leitura ate receber um inteiro e limpa o restante da linha.
int MenuSistema::lerInteiro(string p_mensagem)
{
    int valor = 0;

    while (true)
    {
        cout << p_mensagem;
        cin >> valor;

        if (cin.fail())
        {
            // Recupera o fluxo de entrada para permitir uma nova tentativa.
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida! Digite um numero inteiro." << endl;
        }
        else
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        }
    }
}

// Repete a leitura ate receber um valor numerico decimal valido.
float MenuSistema::lerFloat(string p_mensagem)
{
    float valor = 0.0;

    while (true)
    {
        cout << p_mensagem;
        cin >> valor;

        if (cin.fail())
        {
            // Remove a entrada invalida antes de apresentar o prompt novamente.
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida! Digite um valor numerico." << endl;
        }
        else
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        }
    }
}

// Le uma linha inteira, permitindo que o texto contenha espacos.
string MenuSistema::lerTexto(string p_mensagem)
{
    string texto;
    cout << p_mensagem;
    getline(cin, texto);
    return texto;
}

// Encaminha o cadastro de tecnico para o componente que gerencia os registros.
bool MenuSistema::adicionarTecnico(Tecnico *p_tecnico)
{
    sistema->adicionarTecnico(p_tecnico);
}

// Encaminha a busca de tecnico pela matricula ao sistema de manutencao.
Tecnico* MenuSistema::buscarTecnicoPorMatricula(string p_matricula)
{
    sistema->buscarTecnicoPorMatricula(p_matricula);
}

// ============================================================================
// MENU PRINCIPAL
// ============================================================================
// Mantem o menu principal ativo e direciona a opcao escolhida ao submenu.
void MenuSistema::executar()
{
    int opcao = -1;

    do
    {
        limparTela();
        cout << "================================================" << endl;
        cout << "        SISTEMA DE GERENCIAMENTO IoT            " << endl;
        cout << "================================================" << endl;
        cout << "1. Gerenciar Dispositivos (Gateway)" << endl;
        cout << "2. Gerenciar Tecnicos" << endl;
        cout << "3. Gerenciar Ordens de Servico" << endl;
        cout << "4. Relatorios e Consultas de Manutencao" << endl;
        cout << "0. Sair" << endl;
        cout << "------------------------------------------------" << endl;

        opcao = lerInteiro("Escolha uma opcao: ");
        limparTela();

        switch (opcao)
        {
            case 1:
            {
                menuDispositivos();
                break;
            }
            case 2:
            {
                menuTecnicos();
                break;
            }
            case 3:
            {
                menuOrdensServico();
                break;
            }
            case 4:
            {
                menuConsultasRelatorios();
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
    } while (opcao != 0);
}

// ============================================================================
// SUBMENU 1: DISPOSITIVOS
// ============================================================================
// Apresenta as operacoes disponiveis para os equipamentos do gateway.
void MenuSistema::menuDispositivos()
{
    int opcao = -1;

    do
    {
        limparTela();
        cout << "=== GERENCIAR DISPOSITIVOS ===" << endl;
        cout << "1. Exibir dados completos do Gateway" << endl;
        cout << "2. Cadastrar novo dispositivo" << endl;
        cout << "3. Ativar / Desativar dispositivo" << endl;
        cout << "4. Editar dispositivo (unidade, potencia, corrente, local)" << endl;
        cout << "5. Remover dispositivo" << endl;
        cout << "0. Voltar ao menu principal" << endl;
        cout << "------------------------------" << endl;

        opcao = lerInteiro("Escolha uma opcao: ");
        limparTela();

        switch (opcao)
        {
            case 1:
            {
                gateway->exibirDados();
                pausarTela();
                break;
            }
            case 2:
            {
                fluxoCadastrarDispositivo();
                pausarTela();
                break;
            }
            case 3:
            {
                fluxoAlterarStatusDispositivo();
                pausarTela();
                break;
            }
            case 4:
            {
                fluxoEditarDispositivo();
                pausarTela();
                break;
            }
            case 5:
            {
                fluxoRemoverDispositivo();
                pausarTela();
                break;
            }
            case 0:
            {
                break;
            }
            default:
            {
                cout << "Opcao invalida!" << endl;
                pausarTela();
                break;
            }
        }
    } while (opcao != 0);
}

// Coleta os dados, cria a subclasse adequada e tenta registra-la no gateway.
void MenuSistema::fluxoCadastrarDispositivo()
{
    cout << "=== CADASTRAR NOVO DISPOSITIVO ===" << endl;
    cout << "1. Sensor de Temperatura" << endl;
    cout << "2. Sensor de Corrente" << endl;
    cout << "3. Atuador" << endl;

    int tipo = lerInteiro("Tipo do dispositivo: ");

    if (tipo < 1 || tipo > 3)
    {
        cout << "Tipo invalido!" << endl;
        return;
    }

    int id = lerInteiro("ID do dispositivo: ");
    if (gateway->buscarDispositivo(id) != nullptr) {
        cout << "ID ja cadastrado" << endl;
        return;
    }
    string local = lerTexto("Localizacao (ex: Sala 2): ");

    Dispositivo *novoDisp = nullptr;

    // O tipo escolhido determina qual classe concreta sera instanciada.
    switch (tipo) {
        case 1:
        {
            novoDisp = new SensorTemperatura(id, local);
            break;
        }
        case 2:
        {
            novoDisp = new SensorCorrente(id, local);
            break;
        }
        case 3:
        {
            novoDisp = new Atuador(id, local);
            break;
        }
        default:
        {
            cout << "Opcao invalida!" << endl;
        }
    }

    // Em caso de falha o gateway nao guardou o ponteiro, entao ele e liberado.
    if (gateway->adicionarDispositivo(novoDisp))
    {
        cout << "Dispositivo cadastrado com sucesso no Gateway!" << endl;
    }
    else
    {
        cout << "Falha ao cadastrar (limite atingido ou ID duplicado)." << endl;
        delete novoDisp;
    }
}

// Localiza um dispositivo e altera seu estado para ligado ou desligado.
void MenuSistema::fluxoAlterarStatusDispositivo()
{
    cout << "=== ALTERAR STATUS DO DISPOSITIVO ===" << endl;
    listarDispositivosResumido();
    int p_id = lerInteiro("Informe o ID do dispositivo: ");
    Dispositivo *disp = gateway->buscarDispositivo(p_id);

    if (disp == nullptr)
    {
        cout << "Dispositivo nao encontrado neste Gateway." << endl;
        return;
    }

    cout << "1. Ativar dispositivo (ON)" << endl;
    cout << "2. Desativar dispositivo (OFF)" << endl;
    int acao = lerInteiro("Escolha a acao: ");

    switch (acao) {
        case 1:
            disp->setAtivoOn();
            cout << "Solicitacao de ativacao enviada para o dispositivo ID " << p_id << "." << endl;
            break;

        case 2:
            disp->setAtivoOff();
            cout << "Solicitacao de desativacao enviada para o dispositivo ID " << p_id << "." << endl;
            break;

        default:
            cout << "Acao invalida!" << endl;
    }
}

// Exibe os campos editaveis conforme o tipo concreto do dispositivo.
void MenuSistema::fluxoEditarDispositivo()
{
    cout << "=== EDITAR DISPOSITIVO ===" << endl;
    listarDispositivosResumido();
    int id = lerInteiro("Informe o ID do dispositivo: ");
    Dispositivo *disp = gateway->buscarDispositivo(id);

    if (disp == nullptr)
    {
        cout << "Dispositivo nao encontrado neste Gateway." << endl;
        return;
    }

    cout << endl << "Dados atuais do dispositivo:" << endl;
    disp->exibirDados();
    cout << "--------------------------------" << endl;

    // dynamic_cast permite oferecer apenas as opcoes validas para cada classe.
    SensorTemperatura *sensorTemp = dynamic_cast<SensorTemperatura*>(disp);
    SensorCorrente *sensorCorr = dynamic_cast<SensorCorrente*>(disp);
    Atuador *atuador = dynamic_cast<Atuador*>(disp);

    cout << "1. Alterar localizacao" << endl;

    if (sensorTemp != nullptr)
    {
        cout << "2. Alterar unidade de medida" << endl;
        cout << "3. Alterar valor de temperatura" << endl;
    }
    else if (sensorCorr != nullptr)
    {
        cout << "2. Alterar valor de corrente" << endl;
    }
    else if (atuador != nullptr)
    {
        cout << "2. Alterar potencia" << endl;
    }

    cout << "0. Cancelar" << endl;
    int opcao = lerInteiro("Escolha o campo para editar: ");

    if (opcao == 0)
    {
        cout << "Edicao cancelada." << endl;
        return;
    }

    if (opcao == 1)
    {
        string novaLocalizacao = lerTexto("Nova localizacao: ");
        disp->setLocalizacao(novaLocalizacao);
        cout << "Localizacao atualizada para: " << novaLocalizacao << endl;
    }
    else if (sensorTemp != nullptr)
    {
        if (opcao == 2)
        {
            string novaUnidade = lerTexto("Nova unidade (ex: C, F): ");
            sensorTemp->setUnidade(novaUnidade);
            cout << "Unidade atualizada para: " << novaUnidade << endl;
        }
        else if (opcao == 3)
        {
            float novaTemp = lerFloat("Nova temperatura: ");
            sensorTemp->setTemperatura(novaTemp);
            cout << "Temperatura atualizada para: " << novaTemp << endl;
        }
        else
        {
            cout << "Opcao invalida para Sensor de Temperatura!" << endl;
        }
    }
    else if (sensorCorr != nullptr)
    {
        if (opcao == 2)
        {
            double novaCorrente = lerFloat("Nova corrente: ");
            sensorCorr->setFaixaMedicao(novaCorrente);
            cout << "Corrente atualizada para: " << novaCorrente << endl;
        }
        else
        {
            cout << "Opcao invalida para Sensor de Corrente!" << endl;
        }
    }
    else if (atuador != nullptr)
    {
        if (opcao == 2)
        {
            float novaPotencia = lerFloat("Nova potencia: ");
            atuador->setPotencia(novaPotencia);
            cout << "Potencia atualizada para: " << novaPotencia << endl;
        }
        else
        {
            cout << "Opcao invalida para Atuador!" << endl;
        }
    }
    else
    {
        cout << "Opcao invalida!" << endl;
    }
}

void MenuSistema::fluxoRemoverDispositivo() {
    cout << "=== REMOVER DISPOSITIVO ===" << endl;
    listarDispositivosResumido();
    if (gateway == nullptr || gateway->getQtdDispositivos() == 0)
    {
        cout << "Nao ha dispositivos cadastrados para remover." << endl;
        return;
    }

    int p_id = lerInteiro("Informe o ID do dispositivo para remover: ");
    Dispositivo *disp = gateway->buscarDispositivo(p_id);

    if (disp == nullptr)
    {
        cout << "Dispositivo nao encontrado neste Gateway." << endl;
        return;
    }

    // [INTEGRACAO] Boa pratica em C++: impedir remocao se houver OS aberta para este ponteiro
    if (sistema->possuiOrdemAbertaParaDispositivo(disp))
    {
         cout << "Nao e possivel remover: existe uma Ordem de Servico aberta para este dispositivo!" << endl;
         return;
    }

    cout << endl << "Dispositivo selecionado:" << endl;
    disp->exibirDados();
    cout << "---------------------------" << endl;

    int confirmacao = lerInteiro("Tem certeza que deseja remover este dispositivo? (1-Sim / 0-Nao): ");

    if (confirmacao != 1)
    {
        cout << "Remocao cancelada." << endl;
        return;
    }

    if (gateway->removerDispositivo(p_id))
    {
        cout << "Dispositivo removido com sucesso!" << endl;
    }
    else
    {
        cout << "Erro ao remover o dispositivo." << endl;
    }
}

// ============================================================================
// SUBMENU 2: TECNICOS
// ============================================================================
// Apresenta as operacoes de consulta e cadastro dos tecnicos.
void MenuSistema::menuTecnicos()
{
    int opcao = -1;

    do
    {
        limparTela();
        cout << "=== GERENCIAR TECNICOS ===" << endl;
        cout << "1. Listar tecnicos cadastrados" << endl;
        cout << "2. Cadastrar novo tecnico" << endl;
        cout << "0. Voltar ao menu principal" << endl;
        cout << "--------------------------" << endl;

        opcao = lerInteiro("Escolha uma opcao: ");
        limparTela();

        switch (opcao)
        {
            case 1:
            {
                fluxoListarTecnicos();
                pausarTela();
                break;
            }
            case 2:
            {
                fluxoCadastrarTecnico();
                pausarTela();
                break;
            }
            case 0:
            {
                break;
            }
            default:
            {
                cout << "Opcao invalida!" << endl;
                pausarTela();
                break;
            }
        }
    } while (opcao != 0);
}

// Delega ao sistema a exibicao dos tecnicos cadastrados.
void MenuSistema::fluxoListarTecnicos()
{
    cout << "=== TECNICOS CADASTRADOS ===" << endl;
    sistema->listarTecnicos();
}

// Valida a matricula e cadastra o novo tecnico se houver capacidade.
void MenuSistema::fluxoCadastrarTecnico()
{
    cout << "=== CADASTRAR NOVO TECNICO ===" << endl;
    string nome = lerTexto("Nome do tecnico: ");
    string matricula = lerTexto("Matricula (ex: IFSC-0200): ");

    if (sistema->buscarTecnicoPorMatricula(matricula) != nullptr)
    {
        cout << "Ja existe um tecnico com essa matricula!" << endl;
        return;
    }

    Tecnico *novoTec = new Tecnico(nome, matricula);

    // O sistema assume o ponteiro ao aceitar; se recusar, o menu o libera.
    if (sistema->adicionarTecnico(novoTec))
    {
        cout << "Tecnico cadastrado com sucesso!" << endl;
    }
    else
    {
        cout << "Limite maximo de tecnicos atingido!" << endl;
        delete novoTec;
    }
}

// ============================================================================
// SUBMENU 3: ORDENS DE SERVICO
// ============================================================================
// Reune listagem, abertura e encerramento de ordens de servico.
void MenuSistema::menuOrdensServico()
{
    int opcao = -1;

    do
    {
        limparTela();
        cout << "=== GERENCIAR ORDENS DE SERVICO ===" << endl;
        cout << "1. Listar ordens abertas no Gateway" << endl;
        cout << "2. Abrir nova ordem de servico" << endl;
        cout << "3. Fechar / Encerrar ordem de servico" << endl;
        cout << "0. Voltar ao menu principal" << endl;
        cout << "-----------------------------------" << endl;

        opcao = lerInteiro("Escolha uma opcao: ");
        limparTela();

        switch (opcao)
        {
            case 1:
            {
                sistema->listarOrdens(gateway);
                pausarTela();
                break;
            }
            case 2:
            {
                fluxoAbrirOrdemServico();
                pausarTela();
                break;
            }
            case 3:
            {
                fluxoFecharOrdemServico();
                pausarTela();
                break;
            }
            case 0:
            {
                break;
            }
            default:
            {
                cout << "Opcao invalida!" << endl;
                pausarTela();
                break;
            }
        }
    } while (opcao != 0);
}

// Solicita tecnico, dispositivo e data antes de pedir a criacao da ordem.
void MenuSistema::fluxoAbrirOrdemServico()
{
    cout << "=== ABRIR NOVA ORDEM DE SERVICO ===" << endl;

    sistema->listarTecnicos();
    string matricula = lerTexto("Matricula do tecnico responsavel: ");
    Tecnico *tec = sistema->buscarTecnicoPorMatricula(matricula);

    if (tec == nullptr)
    {
        cout << "Tecnico nao encontrado!" << endl;
        return;
    }

    int p_id = lerInteiro("ID do dispositivo para manutencao: ");
    Dispositivo *disp = gateway->buscarDispositivo(p_id);

    if (disp == nullptr)
    {
        cout << "Dispositivo nao encontrado no Gateway!" << endl;
        return;
    }

    int dia = lerInteiro("Dia da abertura: ");
    int mes = lerInteiro("Mes da abertura: ");
    int ano = lerInteiro("Ano da abertura: ");

    if (sistema->registrarOrdem(Data{dia, mes, ano}, tec, disp))
    {
        cout << "Ordem de servico registrada com sucesso!" << endl;
    }
    else
    {
        cout << "Nao foi possivel registrar (limite de ordens atingido)." << endl;
    }
}

// Solicita o numero da ordem e informa se o sistema conseguiu encerra-la.
void MenuSistema::fluxoFecharOrdemServico()
{
    cout << "=== FECHAR ORDEM DE SERVICO ===" << endl;
    sistema->listarOrdens(gateway);
    int numero = lerInteiro("Informe o numero da Ordem de Servico: ");


    if (sistema->fecharOrdem(numero))
    {
        cout << "Ordem de servico #" << numero << " encerrada com sucesso!" << endl;
    }
    else
    {
        cout << "Ordem de servico nao encontrada." << endl;
    }
}

// ============================================================================
// SUBMENU 4: CONSULTAS E RELATORIOS
// ============================================================================
// Executa relatorios e consultas oferecidos pelo sistema de manutencao.
void MenuSistema::menuConsultasRelatorios()
{
    int opcao = -1;

    do
    {
        limparTela();
        cout << "=== RELATORIOS E CONSULTAS ===" << endl;
        cout << "1. Gerar Relatorio de Diagnostico (Gateway)" << endl;
        cout << "2. Total de dispositivos com OS neste Gateway" << endl;
        cout << "3. Total de OS por tipo de dispositivo" << endl;
        cout << "4. Listar tecnicos por tipo de dispositivo" << endl;
        cout << "5. Consultar ordens por matricula do tecnico" << endl;
        cout << "0. Voltar ao menu principal" << endl;
        cout << "--------------------------------" << endl;

        opcao = lerInteiro("Escolha uma opcao: ");
        limparTela();

        switch (opcao)
        {
            case 1:
            {
                RelatorioDiagnostico relatorio;
                relatorio.gerar(gateway);
                pausarTela();
                break;
            }
            case 2:
            {
                int total = sistema->contarSensoresComOrdensAbertas(gateway);
                cout << "Total de dispositivos com OS aberta: " << total << endl;
                pausarTela();
                break;
            }
            case 3:
            {
                cout << "Sensores Temperatura: " << sistema->contarSensoresTemperaturaComOrdem(gateway) << endl;
                cout << "Sensores Corrente   : " << sistema->contarSensoresCorrenteComOrdem(gateway) << endl;
                cout << "Atuadores           : " << sistema->contarAtuadoresComOrdem(gateway) << endl;
                pausarTela();
                break;
            }
            case 4:
            {
                int tipo = lerInteiro("Tipo (1-Temp, 2-Corrente, 3-Atuador): ");
                sistema->listarTecnicosPorTipoDispositivo(tipo);
                pausarTela();
                break;
            }
            case 5:
            {
                sistema->listarTecnicos();
                string mat = lerTexto("Informe a matricula do tecnico: ");
                sistema->listarOrdensPorMatriculaTecnico(mat);
                pausarTela();
                break;
            }
            case 0:
            {
                break;
            }
            default:
            {
                cout << "Opcao invalida!" << endl;
                pausarTela();
                break;
            }
        }
    } while (opcao != 0);
}

void MenuSistema::listarDispositivosResumido()
{
    cout << "--- Dispositivos no Gateway ---" << endl;

    if (gateway == nullptr || gateway->getQtdDispositivos() == 0)
    {
        cout << "Nenhum dispositivo cadastrado." << endl;
        cout << "-------------------------------" << endl;
        return;
    }

    for (int i = 0; i < gateway->getQtdDispositivos(); i++)
    {
        Dispositivo *disp = gateway->getDispositivo(i);

        if (disp != nullptr)
        {
            string tipo = "Dispositivo";

            if (dynamic_cast<SensorTemperatura*>(disp) != nullptr)
            {
                tipo = "Sensor Temperatura";
            }
            else if (dynamic_cast<SensorCorrente*>(disp) != nullptr)
            {
                tipo = "Sensor Corrente";
            }
            else if (dynamic_cast<Atuador*>(disp) != nullptr)
            {
                tipo = "Atuador";
            }

            cout << "[ID: " << disp->getId() << "] " << tipo;
            // [INTEGRACAO] Descomente caso tenha os getters em Dispositivo.h:
            // cout << " | Local: " << disp->getLocalizacao();
            // cout << " | Status: " << (disp->getAtivo() ? "ON" : "OFF");
            cout << endl;
        }
    }

    cout << "-------------------------------" << endl;
}