//
// Created by Adriel on 01/12/2026.
//

#ifndef FINAL_SENSORCORRENTE_H
#define FINAL_SENSORCORRENTE_H
#include "Dispositivo.h"

// Dispositivo que representa um sensor de corrente alternada ou continua.
class SensorCorrente: public Dispositivo
{
private:
    // Faixa de medicao e tipo de corrente monitorada.
    float faixaMedicao;
    bool correnteAlt;

public:
    SensorCorrente();
    SensorCorrente(int p_id, string p_localizacao);
    ~SensorCorrente();

    float getFaixaMedicao() const;
    void setFaixaMedicao(float p_faixaMedico);

    bool setCorrenteAlt(bool p_corrente);
    bool getCorrenteAlt();

    // Acrescenta as caracteristicas eletricas aos dados comuns.
    void exibirDados() override;
};

#endif //FINAL_SENSORCORRENTE_H
