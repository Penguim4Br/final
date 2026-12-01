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

// Dispositivo que mede temperatura e controla unidade e limite de alerta.
class SensorTemperatura: public Dispositivo
{
private:
    // Unidade atual, limite correspondente e leitura medida.
    string unidade;
    float limiteAlerta;
    float temperatura;

public:
    SensorTemperatura();
    SensorTemperatura(int p_id, string p_localizacao);
    ~SensorTemperatura();

    string getUnidade() const;
    // Atualiza a unidade e converte a leitura para a escala escolhida.
    void setUnidade(string p_unidade);

    float getLimiteAlerta() const;
    void setLimiteAlerta(float p_limite);

    float getTemperatura() const;
    void setTemperatura(float p_temperatura);

    // Acrescenta leitura e unidade aos dados comuns do dispositivo.
    void exibirDados() override;
};

#endif //FINAL_SENSORTEMPERATURA_H
