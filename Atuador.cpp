//
// Created by Adriel on 20/11/2026.
//

#include "Atuador.h"

Atuador::Atuador() {
    ligado = true;
    potencia = 10;
    //cout << "Atuador "<< id <<"  criado" << endl;
}

Atuador::Atuador(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    ligado = true;
    potencia = 10;
    //cout << "Atuador "<< id <<" criado" << endl;
}

Atuador::~Atuador() {
    //cout << "Atuador "<< id <<" destruido" << endl;
}

void Atuador::exibirDados() {
    cout << "Atuador" << endl;
    cout << "Estado: " << (ligado ? "Ligado" : "Desligado") << endl;
    cout << "Potencia nominal: " << potencia << " W" << endl;
    Dispositivo::exibirDados();
    //cout <<"----------------------" << endl;
}

float Atuador::getPotencia() const {return potencia;}
void Atuador::setPotencia(float p_potencia) {potencia = p_potencia;}
bool Atuador::setLigado(bool p_ligado) {return ligado = p_ligado;}
bool Atuador::getLigado() {return ligado;}