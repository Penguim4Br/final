//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_ORDEMSERVICO_H
#define FINAL_ORDEMSERVICO_H
#include "Data.h"
#include "Dispositivo.h"
#include "Tecnico.h"

#define MAX_ORDENS 30

// Representa uma manutencao aberta para um dispositivo e seu responsavel.
class OrdemServico {
private:
    // Numero identificador, data de abertura e referencias associadas.
    int numero;
    Data data;
    Tecnico* tecnico;
    Dispositivo* dispositivo;

public:
    // Permite criar uma ordem sem numero ou com numero ja definido.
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

    // Exibe a ordem, o tecnico responsavel e o dispositivo atendido.
    void exibirDados();
};


#endif //FINAL_ORDEMSERVICO_H
