//
// Created by Adriel on 20/11/2026.
//

#include "Sensores.h"

SensorTemperatura::SensorTemperatura() {
    //cout << "Sensor de Temperatura "<< id <<" criado" << endl;
}

SensorTemperatura::SensorTemperatura(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    //cout << "Sensor de Temperatura "<< id <<" criado" << endl;
}

SensorTemperatura::~SensorTemperatura() {
    //cout << "Sensor de Temperatura "<< id <<" Destruido" << endl;
}

void SensorTemperatura::exibirDados() {
    Dispositivo::exibirDados();
}

string SensorTemperatura::getUnidade() const {return unidade;}
void SensorTemperatura::setUnidade(string p_unidade) {unidade = p_unidade;}

float SensorTemperatura::getLimiteAlerta() const {return limiteAlerta;}
void SensorTemperatura::setLimiteAlerta(float p_limite) {limiteAlerta = p_limite;}


