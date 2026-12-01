//
// Created by Adriel on 26/11/2026.
//

#include "RelatorioDiagnostico.h"

RelatorioDiagnostico::RelatorioDiagnostico() {}
RelatorioDiagnostico::~RelatorioDiagnostico() {}

// Consolida o estado dos dispositivos e imprime os dados do gateway.
void RelatorioDiagnostico::gerar(Gateway* p_gateway) {
    int totalAtivos = 0;
    int totalInativos = 0;

    // Primeiro percorre os equipamentos para somar ativos e inativos.
    for (int i = 0; i < p_gateway->getQtdDispositivos(); i++) {
        Dispositivo *dispositivo = p_gateway->getDispositivo(i);

        if (dispositivo != nullptr) {
            if (dispositivo->isAtivo())
            {
                totalAtivos++;
            }
            else
            {
                totalInativos++;
            }
        }
    }

    cout << endl;
    cout << "****************************************************************" << endl;
    cout << "             RELATORIO CONSOLIDADO DE DIAGNOSTICO               " << endl;
    cout << "****************************************************************" << endl;
    cout << "Gateway analisado : " << p_gateway->getNome() << endl;
    cout << "Localizacao       : " << p_gateway->getLocalizacao() << endl;
    cout << "Total dispositivos: " << p_gateway->getQtdDispositivos() << " / " << MAX_DISPOSITIVOS << endl;
    cout << "  - Sensores de Temperatura : " << p_gateway->getContarTemperatura() << " / " << MAX_TEMPERATURAS << endl;
    cout << "  - Sensores de Corrente    : " << p_gateway->getContarCorrente() << " / " << MAX_CORRENTE << endl;
    cout << "  - Atuadores               : " << p_gateway->getContarAtuador() << " / " << MAX_ATUADOR << endl;
    cout << "Status operacional: " << totalAtivos << " ativo(s) | " << totalInativos << " inativo(s)" << endl;
    cout << "----------------------------------------------------------------" << endl;
    cout << "Detalhamento polimorfico dos dispositivos:" << endl;

    // Depois usa exibicao virtual para detalhar cada tipo de dispositivo.
    for (int i = 0; i < p_gateway->getQtdDispositivos(); i++)
    {
        Dispositivo *dispositivo = p_gateway->getDispositivo(i);

        if (dispositivo != nullptr)
        {
            dispositivo->exibirDados();
        }
        cout << "\n" << endl;
    }

    cout << "****************************************************************" << endl;
}
