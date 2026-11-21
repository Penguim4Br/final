//
// Created by Adriel on 20/11/2026.
//

#include "Sensores.h"

SensorCorrente::SensorCorrente() {
    cout << "Sensor de Corrente "<< id <<"  criado" << endl;
}

SensorCorrente::SensorCorrente(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    cout << "Sensor de Corrente "<< id <<" criado" << endl;
}

SensorCorrente::~SensorCorrente() {
    cout << "Sensor de Corrente "<< id <<" destruido" << endl;
}

void SensorCorrente::exibirDados() {
    Dispositivo::exibirDados();
}
