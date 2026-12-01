//
// Created by Adriel on 26/11/2026.
//

#include "SistemaManutencao.h"

#include "SensorCorrente.h"
#include "SensorTemperatura.h"


SistemaManutencao::SistemaManutencao(){
    qtdOrdens = 0;
    proximoNumero = 1;
    for(int i=0;i<MAX_ORDENS;i++) {
        ordens[i]=nullptr;
    }
    qtdTecnicos = 0;

    for (int i = 0; i < MAX_TECNICOS; i++)
    {
        tecnicos[i] = nullptr;
    }
};
SistemaManutencao::~SistemaManutencao(){
    for (int i = 0; i < qtdOrdens; i++)
    {
        delete ordens[i];
        ordens[i] = nullptr;
    }
    for (int i = 0; i < qtdTecnicos; i++)
    {
        delete tecnicos[i];
        tecnicos[i] = nullptr;
    }
};

bool SistemaManutencao::pertenceAoGateway(Dispositivo *p_dispositivo, Gateway* p_gateway)
{
    if (p_dispositivo == nullptr)
    {
        return false;
    }

    for (int i = 0; i < p_gateway->getQtdDispositivos(); i++)
    {
        if (p_gateway->getDispositivo(i) == p_dispositivo)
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

bool SistemaManutencao::registrarOrdem(Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo)
{
    if (qtdOrdens >= MAX_ORDENS)
    {
        return false;
    }

    ordens[qtdOrdens] = new OrdemServico(proximoNumero, p_data, p_tecnico, p_dispositivo);
    qtdOrdens++;
    proximoNumero++;
    return true;
}

bool SistemaManutencao::registrarOrdem(OrdemServico* p_ordem)
{
    if (qtdOrdens >= MAX_ORDENS)
    {
        return false;
    }

    if (p_ordem->getNumero() <= 0)
    {
        p_ordem->setNumero(proximoNumero);
        proximoNumero++;
    }
    else if (p_ordem->getNumero() >= proximoNumero)
    {
        proximoNumero = p_ordem->getNumero() + 1;
    }

    ordens[qtdOrdens] = p_ordem;
    qtdOrdens++;
    return true;
}

bool SistemaManutencao::fecharOrdem(int p_numero) {
    if (p_numero <= 0 || p_numero > proximoNumero) {
        return false;
    }

    int indice = -1;
    for (int i = 0; i < qtdOrdens; i++) {
        if (ordens[i] != nullptr && ordens[i]->getNumero() == p_numero) {
            indice = i;
        }
    }

    if (indice == -1)
    {
        return false;
    }

    delete ordens[indice];

    for (int i = indice; i < qtdOrdens - 1; i++) {
        ordens[i] = ordens[i + 1];
    }

    ordens[qtdOrdens-1] = nullptr;
    qtdOrdens--;
    return true;
}

void SistemaManutencao::listarOrdens(Gateway* p_gateway) {
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *p_dispispositivo = ordens[i]->getDispositivo();

        if (p_dispispositivo != nullptr && pertenceAoGateway(p_dispispositivo, p_gateway))
        {
            ordens[i]->exibirDados();
            cout << "----------------------------------------------------------------" << endl;
        }
    }
}

int SistemaManutencao::getQtdTecnicos() const
{
    return qtdTecnicos;
}

bool SistemaManutencao::adicionarTecnico(Tecnico *p_tecnico)
{
    if (p_tecnico == nullptr || qtdTecnicos >= MAX_TECNICOS)
    {
        return false;
    }

    if (buscarTecnicoPorMatricula(p_tecnico->getMatricula()) != nullptr)
    {
        return false;
    }

    tecnicos[qtdTecnicos] = p_tecnico;
    qtdTecnicos++;
    return true;
}

Tecnico* SistemaManutencao::buscarTecnicoPorMatricula(string p_matricula)
{
    for (int i = 0; i < qtdTecnicos; i++)
    {
        if (tecnicos[i] != nullptr && tecnicos[i]->getMatricula() == p_matricula)
        {
            return tecnicos[i];
        }
    }

    return nullptr;
}

void SistemaManutencao::listarTecnicos()
{
    if (qtdTecnicos == 0)
    {
        cout << "Nenhum tecnico cadastrado." << endl;
        return;
    }

    for (int i = 0; i < qtdTecnicos; i++)
    {
        if (tecnicos[i] != nullptr)
        {
            tecnicos[i]->exibirDados();
            cout << "----------------------------" << endl;
        }
    }
}

int SistemaManutencao::contarSensoresComOrdensAbertas(Gateway *p_gateway) {
    int total = 0;

    for (int i = 0; i < p_gateway->getQtdDispositivos(); i++)
    {
        Dispositivo* dispositivo = p_gateway->getDispositivo(i);
        bool temOrdem = false;

        for (int j = 0; j < qtdOrdens; j++)
        {
            if (ordens[j]->getDispositivo() == dispositivo)
            {
                temOrdem = true;
            }
        }

        if (temOrdem)
        {
            total++;
        }
    }
    return total;
}

int SistemaManutencao::contarSensoresTemperaturaComOrdem(Gateway *p_gateway) {
    int total = 0;
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *p_dispositivo = ordens[i]->getDispositivo();

        if (pertenceAoGateway(p_dispositivo,p_gateway) && dynamic_cast<SensorTemperatura*>(p_dispositivo) != nullptr) {
            total++;
        }
    }
    return total;
}

int SistemaManutencao::contarSensoresCorrenteComOrdem(Gateway *p_gateway) {
    int total = 0;
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *p_dispositivo = ordens[i]->getDispositivo();

        if (pertenceAoGateway(p_dispositivo,p_gateway) && dynamic_cast<SensorCorrente*>(p_dispositivo) != nullptr) {
            total++;
        }
    }
    return total;
}

int SistemaManutencao::contarAtuadoresComOrdem(Gateway *p_gateway) {
    int total = 0;
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *p_dispositivo = ordens[i]->getDispositivo();

        if (pertenceAoGateway(p_dispositivo,p_gateway) && dynamic_cast<Atuador*>(p_dispositivo) != nullptr) {
            total++;
        }
    }
    return total;
}

void SistemaManutencao::listarTecnicosPorTipoDispositivo(int p_tipoDispositivo) {
    for (int i = 0; i < qtdOrdens; i++) {
        Dispositivo *disp = ordens[i]->getDispositivo();

        if (disp != nullptr) {
            if (p_tipoDispositivo == 1 && dynamic_cast<SensorTemperatura*> (disp) != nullptr) {
                ordens[i]->getTecnico()->exibirDados();
            }
            else if (p_tipoDispositivo == 2 && dynamic_cast<SensorCorrente*> (disp) != nullptr) {
                ordens[i]->getTecnico()->exibirDados();
            }
            else if (p_tipoDispositivo == 3 && dynamic_cast<Atuador*> (disp) != nullptr) {
                ordens[i]->getTecnico()->exibirDados();
            }
        }
    }
}

void SistemaManutencao::listarOrdensPorMatriculaTecnico(string p_matricula) {
    for (int i = 0; i < qtdOrdens; i++) {
        if (ordens[i]->getTecnico()->getMatricula() == p_matricula) {
            ordens[i]->exibirDados();
        }
    }
}
