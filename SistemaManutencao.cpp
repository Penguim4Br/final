//
// Created by Adriel on 26/11/2026.
//

#include "SistemaManutencao.h"

SistemaManutencao::SistemaManutencao(){};
SistemaManutencao::~SistemaManutencao(){};

bool SistemaManutencao::pertenceAoGateway(Dispositivo *p_disp, Gateway &p_gateway)
{
    if (p_disp == nullptr)
    {
        return false;
    }

    for (int i = 0; i < p_gateway.getQtdDispositivos(); i++)
    {
        if (p_gateway.getDispositivo(i) == p_disp)
        {
            return true;
        }
    }
    return false;
}

int SistemaManutencao::getQtdOrdens() const
{
    return qtdOrdens;
}

bool SistemaManutencao::registrarOrdem(OrdemServico p_ordem)
{
    if (qtdOrdens >= MAX_ORDENS)
    {
        return false;
    }

    ordens[qtdOrdens] = p_ordem;
    qtdOrdens++;
    return true;
}

void SistemaManutencao::listarOrdens(Gateway &p_gateway) {
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *p_dispispositivo = ordens[i].getDispositivo();

        if (p_dispispositivo != nullptr && pertenceAoGateway(p_dispispositivo, p_gateway))
        {
            ordens[i].exibirDados();
            cout << "----------------------------------------------------------------" << endl;
        }
    }
}
