//
// Created by Adriel on 26/11/2026.
//

#ifndef FINAL_SISTEMAMANUTENCAO_H
#define FINAL_SISTEMAMANUTENCAO_H
#include "Gateway.h"
#include "OrdemServico.h"

class SistemaManutencao {
    private:
        OrdemServico ordens[MAX_ORDENS];
        int qtdOrdens=0;
    public:
    SistemaManutencao();
    ~SistemaManutencao();

    bool pertenceAoGateway(Dispositivo* dispositivo, Gateway &p_gateway);


    int getQtdOrdens() const;
    bool registrarOrdem(OrdemServico p_ordem);

    void listarOrdens(Gateway &p_gateway);

};


#endif //FINAL_SISTEMAMANUTENCAO_H
