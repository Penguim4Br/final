//
// Created by Adriel on 21/11/2026.
//

#include "Data.h"

// Inicializa os componentes como zero quando nenhuma data e informada.
Data::Data() {
    dia = 0;
    mes = 0;
    ano = 0;
}
// Construtor que recebe os componentes da data.
Data::Data(int p_dia, int p_mes, int p_ano):
    dia(p_dia), mes(p_mes), ano(p_ano) {}
Data::~Data() {
    //cout<<"DATA DELETADA"<<endl;
}

int Data::getDia() const {return dia;}
int Data::getMes() const {return mes;}
int Data::getAno() const {return ano;}
void Data::setDia(int p_dia) {dia = p_dia;}
void Data::setMes(int p_mes) {mes = p_mes;}
void Data::setAno(int p_ano) {ano = p_ano;}

// Formata dia e mes com dois digitos antes de compor a data completa.
string Data::getData() {
    string textoDia = "";
    string textoMes = "";

    if (dia < 10) {
        textoDia = "0" + to_string(dia);
    } else {
        textoDia = to_string(dia);
    }
    if (mes < 10) {
        textoMes = "0" + to_string(mes);
    } else {
        textoMes = to_string(mes);
    }

    return textoDia + '/' + textoMes + '/' + to_string(ano);
}

// Escreve na tela a mesma representacao produzida por getData().
void Data::exibirData() {
    cout<<getData()<<endl;
}