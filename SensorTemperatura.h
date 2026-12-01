//
// Created by Adriel on 01/12/2026.
//

#ifndef FINAL_SENSORTEMPERATURA_H
#define FINAL_SENSORTEMPERATURA_H

#include "Dispositivo.h"

#define CELSIUS "C"
#define FAHRENHEIT "F"
#define LIMITE_PADRAO_C 75
#define LIMITE_PADRAO_F 178

class SensorTemperatura: public Dispositivo
{
private:
    string unidade;
    float limiteAlerta;
    float temperatura;

public:
    SensorTemperatura();
    SensorTemperatura(int p_id, string p_localizacao);
    ~SensorTemperatura();

    string getUnidade() const;
    void setUnidade(string p_unidade);

    float getLimiteAlerta() const;
    void setLimiteAlerta(float p_limite);

    float getTemperatura() const;
    void setTemperatura(float p_temperatura);

    void exibirDados() override;
};

#endif //FINAL_SENSORTEMPERATURA_H
