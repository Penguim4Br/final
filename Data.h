//
// Created by Adriel on 22/11/2026.
//

#ifndef FINAL_DATA_H
#define FINAL_DATA_H

#include <iostream>
using namespace std;

// Guarda uma data de calendario e oferece acesso aos seus componentes.
class Data {
private:
    // Dia, mes e ano usados para montar a data exibida ao usuario.
    int dia;
    int mes;
    int ano;

public:
    // Cria uma data zerada ou recebe os tres componentes da data.
    Data();
    Data(int p_dia, int p_mes, int p_ano);
    ~Data();

    // Getters e setters permitem consultar e alterar cada componente.
    int getDia() const;
    void setDia(int p_dia);

    int getMes() const;
    void setMes(int p_mes);

    int getAno() const;
    void setAno(int p_ano);

    // Retorna a data no formato DD/MM/AAAA.
    string getData();

    void exibirData();
};

#endif //FINAL_DATA_H
