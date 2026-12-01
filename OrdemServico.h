//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_ORDEMSERVICO_H
#define FINAL_ORDEMSERVICO_H
#include "Data.h"
#include "Dispositivo.h"
#include "Tecnico.h"

#define MAX_ORDENS 30

class OrdemServico {
private:
    int numero;
    Data data;
    Tecnico* tecnico;
    Dispositivo* dispositivo;

public:
    OrdemServico();
    OrdemServico(Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo);
    OrdemServico(int p_numero,Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo);
    ~OrdemServico();

    int getNumero() const;
    Data getData() const;
    Tecnico* getTecnico() const;
    Dispositivo* getDispositivo() const;

    void setNumero(int p_numero);
    void setData(Data p_data);
    void setTecnico(Tecnico* p_tecnico);
    void setDispositivo(Dispositivo* p_dispositivo);

    void exibirDados();
};


#endif //FINAL_ORDEMSERVICO_H
