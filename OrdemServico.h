//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_ORDEMSERVICO_H
#define FINAL_ORDEMSERVICO_H
#include "Data.h"
#include "Dispositivo.h"
#include "Tecnico.h"

class OrdemServico {
private:
    int numero;
    Data data;
    Tecnico* tecnico;
    Dispositivo* dispositivo;

public:
    OrdemServico();
    OrdemServico(int p_numero, Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo);
    ~OrdemServico();

};


#endif //FINAL_ORDEMSERVICO_H
