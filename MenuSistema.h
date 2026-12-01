//
// Created by Adriel on 01/12/2026.
//

#ifndef FINAL_MENUSISTEMA_H
#define FINAL_MENUSISTEMA_H

#define MAX_TECNICOS 20

#include "Gateway.h"
#include "SistemaManutencao.h"
#include "Tecnico.h"

class MenuSistema
{
private:
    Gateway *gateway;
    SistemaManutencao *sistema;


    // Utilitarios de tela e leitura segura
    void limparTela();
    void pausarTela();
    int lerInteiro(string p_mensagem);
    float lerFloat(string p_mensagem);
    string lerTexto(string p_mensagem);

    // Buscas auxiliares para selecao no menu
    Dispositivo* buscarDispositivoPorId(int p_id);
    Tecnico* buscarTecnicoPorMatricula(string p_matricula);

    // Submenus modulares (faceis de expandir)
    void menuDispositivos();
    void menuTecnicos();
    void menuOrdensServico();
    void menuConsultasRelatorios();

    // Fluxos de cadastro e solicitacao
    void fluxoCadastrarDispositivo();
    void fluxoAlterarStatusDispositivo();
    void fluxoCadastrarTecnico();
    void fluxoListarTecnicos();
    void fluxoAbrirOrdemServico();
    void fluxoFecharOrdemServico();
    void fluxoEditarDispositivo();

public:
    MenuSistema(Gateway *p_gateway, SistemaManutencao *p_sistema);
    ~MenuSistema();

    bool adicionarTecnico(Tecnico *p_tecnico);
    void executar();
};

#endif //FINAL_MENUSISTEMA_H
