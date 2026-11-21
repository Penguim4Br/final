//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_ORDEMSERVICO_H
#define FINAL_ORDEMSERVICO_H
#include "Dispositivo.h"
#include "Tecnico.h"

class Data {
private:
    int dia{};
    int mes{};
    int ano{};

public:
    Data();
    Data(int p_dia, int p_mes, int p_ano);
    ~Data();

    int getDia() const;
    void setDia(int p_dia);

    int getMes() const;
    void setMes(int p_mes);

    int getAno() const;
    void setAno(int p_ano);

    string getData();

    void exibirData();
};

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
