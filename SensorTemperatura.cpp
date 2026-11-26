//
// Created by Adriel on 20/11/2026.
//

#include "Sensores.h"
#include <cstdlib>
#include <ctime>

SensorTemperatura::SensorTemperatura() {
    //cout << "Sensor de Temperatura "<< id <<" criado" << endl;
}

SensorTemperatura::SensorTemperatura(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    int numero = rand() % 101;
    temperatura = numero;
}

SensorTemperatura::~SensorTemperatura() {
    //cout << "Sensor de Temperatura "<< id <<" Destruido" << endl;
}

void SensorTemperatura::exibirDados() {
    cout << "Sensor de Temperatura" << endl;
    Dispositivo::exibirDados();
    cout << "Temperatura: " << temperatura << unidade << endl;
    //cout <<"----------------------" << endl;
}

void SensorTemperatura::converterUnidade() {
    if (unidade == CELSIUS) {
        temperatura = (temperatura - 32) * 5/9;
        limiteAlerta = LIMITE_PADRAO_F;
        unidade = FAHRENHEIT;
    }
    else if (unidade == FAHRENHEIT) {
        temperatura = (temperatura * 9/5) + 32;
        limiteAlerta = LIMITE_PADRAO_C;
        unidade = CELSIUS;
    }
}

string SensorTemperatura::getUnidade() const {return unidade;}
void SensorTemperatura::setUnidade(string p_unidade) {unidade = p_unidade;}

float SensorTemperatura::getLimiteAlerta() const {return limiteAlerta;}
void SensorTemperatura::setLimiteAlerta(float p_limite) {limiteAlerta = p_limite;}

float SensorTemperatura::getTemperatura() const {return temperatura;}
void SensorTemperatura::setTemperatura(float p_temperatura) {temperatura = p_temperatura;}


