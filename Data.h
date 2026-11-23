//
// Created by Adriel on 22/11/2026.
//

#ifndef FINAL_DATA_H
#define FINAL_DATA_H

#include <iostream>
using namespace std;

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

#endif //FINAL_DATA_H
