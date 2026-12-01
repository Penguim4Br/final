//
// Created by Adriel on 01/12/2026.
//

#ifndef FINAL_MENUSISTEMA_H
#define FINAL_MENUSISTEMA_H

#include "Gateway.h"
#include "SistemaManutencao.h"
#include "Tecnico.h"

// Apresenta a interface textual e encaminha operacoes aos objetos do sistema.
class MenuSistema
{
private:
    // Dependencias gerenciadas fora do menu e usadas nos fluxos interativos.
    Gateway *gateway;
    SistemaManutencao *sistema;


    // Utilitarios de apresentacao e leitura validada pelo tipo esperado.
    void limparTela();
    void pausarTela();
    int lerInteiro(string p_mensagem);
    float lerFloat(string p_mensagem);
    string lerTexto(string p_mensagem);

    // Localiza os objetos escolhidos pelo usuario.
    Tecnico* buscarTecnicoPorMatricula(string p_matricula);

    // Submenus agrupam as operacoes por area do sistema.
    void menuDispositivos();
    void menuTecnicos();
    void menuOrdensServico();
    void menuConsultasRelatorios();

    // Fluxos interativos que coletam dados e solicitam operacoes.
    void fluxoCadastrarDispositivo();
    void fluxoAlterarStatusDispositivo();
    void fluxoCadastrarTecnico();
    void fluxoListarTecnicos();
    void fluxoAbrirOrdemServico();
    void fluxoFecharOrdemServico();
    void fluxoEditarDispositivo();
    void fluxoRemoverDispositivo();
    void listarDispositivosResumido();

public:
    // Recebe referencias para os objetos que o menu usa, sem assumir sua posse.
    MenuSistema(Gateway *p_gateway, SistemaManutencao *p_sistema);
    ~MenuSistema();

    bool adicionarTecnico(Tecnico *p_tecnico);
    void executar();
};

#endif //FINAL_MENUSISTEMA_H
