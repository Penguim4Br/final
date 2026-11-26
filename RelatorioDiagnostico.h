//
// Created by Adriel on 26/11/2026.
//

#ifndef FINAL_RELATORIO_H
#define FINAL_RELATORIO_H
#include "Gateway.h"


class RelatorioDiagnostico {
    public:
    RelatorioDiagnostico();
    ~RelatorioDiagnostico();
    void gerar(Gateway &p_gateway);
};


#endif //FINAL_RELATORIO_H
