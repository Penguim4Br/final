//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_SENSORES_H
#define FINAL_SENSORES_H

#include "Dispositivo.h"

// Equipamento que pode ser ligado/desligado e possui potencia nominal.
class Atuador: public Dispositivo
{
private:
    // Estado atual e potencia nominal do atuador.
    bool ligado;
    float potencia;

public:
    Atuador();
    Atuador(int p_id, string p_localizacao);
    ~Atuador();

    float getPotencia() const;
    void setPotencia(float p_potencia);
    bool setLigado(bool p_ligado);
    bool getLigado();
    // Acrescenta estado e potencia aos dados comuns do dispositivo.
    void exibirDados() override;
};

#endif //FINAL_SENSORES_H
