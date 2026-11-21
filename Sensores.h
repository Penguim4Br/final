//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_SENSORES_H
#define FINAL_SENSORES_H

#include "Dispositivo.h"

class SensorTemperatura: public Dispositivo
{
private:
    string unidade;
    float limiteAlerta;

public:
    SensorTemperatura();
    SensorTemperatura(int p_id, string p_localizacao);
    SensorTemperatura(string p_unidade, float p_limite);
    ~SensorTemperatura();
    void exibirDados() override;
};

class SensorCorrente: public Dispositivo
{
private:
    float faixaMedicao;
    bool correnteAlt=false;

public:
    SensorCorrente();
    SensorCorrente(int p_id, string p_localizacao);
    SensorCorrente(float p_faixaMedicao);
    ~SensorCorrente();
    void exibirDados() override;
};

class Atuador: public Dispositivo
{
private:
    bool ligado=true;
    float potencia;

public:
    Atuador();
    Atuador(int p_id, string p_localizacao);
    Atuador(float p_potencia);
    ~Atuador();
    void exibirDados() override;
};

#endif //FINAL_SENSORES_H
