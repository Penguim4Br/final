//
// Created by Adriel on 20/11/2026.
//

#include "SensorCorrente.h"

// Define a faixa padrao e indica corrente continua inicialmente.
SensorCorrente::SensorCorrente() {
    faixaMedicao = 20;
    correnteAlt = false;
    //cout << "Sensor de Corrente "<< id <<"  criado" << endl;
}

// Inicializa os dados herdados e configura os valores padrao de medicao.
SensorCorrente::SensorCorrente(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    faixaMedicao = 20;
    correnteAlt = false;
    //cout << "Sensor de Corrente "<< id <<" criado" << endl;
}

SensorCorrente::~SensorCorrente() {
    //cout << "Sensor de Corrente "<< id <<" destruido" << endl;
}

// Exibe faixa e tipo da corrente junto dos dados comuns do dispositivo.
void SensorCorrente::exibirDados() {
    cout << "Sensor de Corrente" << endl;
    cout << "Faixa de Medição: "  << faixaMedicao << endl;
    cout << "Tipo: " << (correnteAlt ? "Alternada" : "Continua") << endl;
    Dispositivo::exibirDados();
    //cout <<"----------------------" << endl;
}

float SensorCorrente::getFaixaMedicao() const {return faixaMedicao;}
void SensorCorrente::setFaixaMedicao(float p_faixaMedicao) {faixaMedicao = p_faixaMedicao;}

bool SensorCorrente::setCorrenteAlt(bool p_corrente) {return correnteAlt = p_corrente;}
bool SensorCorrente::getCorrenteAlt() {return correnteAlt;}
