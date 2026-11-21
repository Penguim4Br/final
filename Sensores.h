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
    ~SensorTemperatura();

    string getUnidade() const;
    void setUnidade(string p_unidade);

    float getLimiteAlerta() const;
    void setLimiteAlerta(float p_limite);

    void exibirDados() override;
};

class SensorCorrente: public Dispositivo
{
private:
    float faixaMedicao;
    bool correnteAlt{false};

public:
    SensorCorrente();
    SensorCorrente(int p_id, string p_localizacao);
    ~SensorCorrente();

    float getFaixaMedicao() const;
    void setFaixaMedicao(float p_faixaMedico);

    bool setCorrenteAlt(bool p_corrente);
    bool getCorrenteAlt();

    void exibirDados() override;
};

class Atuador: public Dispositivo
{
private:
    bool ligado{true};
    float potencia;

public:
    Atuador();
    Atuador(int p_id, string p_localizacao);
    Atuador(float p_potencia);
    ~Atuador();

    float getPotencia() const;
    void setPotencia(float p_potencia);
    bool setLigado(bool p_ligado);
    bool getLigado();
    void exibirDados() override;
};

#endif //FINAL_SENSORES_H
