//
// Created by Adriel on 20/11/2026.
//

#include "Sensores.h"
#include <cstdlib>
#include <ctime>

SensorTemperatura::SensorTemperatura() {
    unidade = CELSIUS;
    limiteAlerta = LIMITE_PADRAO_C;
    temperatura = 0;
    //cout << "Sensor de Temperatura "<< id <<" criado" << endl;

}

SensorTemperatura::SensorTemperatura(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    unidade = CELSIUS;
    limiteAlerta = LIMITE_PADRAO_C;
    int numero = rand() % 101;
    temperatura = numero;
}

SensorTemperatura::~SensorTemperatura() {
    //cout << "Sensor de Temperatura "<< id <<" Destruido" << endl;
}

void SensorTemperatura::exibirDados() {
    cout << "Sensor de Temperatura" << endl;
    cout << "Temperatura: " << temperatura << unidade << endl;
    Dispositivo::exibirDados();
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
void SensorTemperatura::setUnidade(string p_unidade) {
    if (p_unidade == FAHRENHEIT) {
        temperatura = (temperatura - 32) * 5/9;
        limiteAlerta = LIMITE_PADRAO_F;
        unidade = FAHRENHEIT;
    }
    else if (p_unidade == CELSIUS) {
        temperatura = (temperatura * 9/5) + 32;
        limiteAlerta = LIMITE_PADRAO_C;
        unidade = CELSIUS;
    }
}

float SensorTemperatura::getLimiteAlerta() const {return limiteAlerta;}
void SensorTemperatura::setLimiteAlerta(float p_limite) {limiteAlerta = p_limite;}

float SensorTemperatura::getTemperatura() const {return temperatura;}
void SensorTemperatura::setTemperatura(float p_temperatura) {temperatura = p_temperatura;}

