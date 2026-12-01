//
// Created by Adriel on 26/11/2026.
//

#ifndef FINAL_RELATORIO_H
#define FINAL_RELATORIO_H
#include "Gateway.h"


// Gera um resumo do estado e da composicao de um gateway.
class RelatorioDiagnostico {
public:
    RelatorioDiagnostico();
    ~RelatorioDiagnostico();
    // Conta os estados dos equipamentos e imprime o relatorio detalhado.
    void gerar(Gateway* p_gateway);
};


#endif //FINAL_RELATORIO_H
