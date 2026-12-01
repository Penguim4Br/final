//
// Created by Adriel on 20/11/2026.
//

#include "Atuador.h"

// Configura o atuador padrao como ligado e com potencia nominal inicial.
Atuador::Atuador() {
    ligado = true;
    potencia = 10;
    //cout << "Atuador "<< id <<"  criado" << endl;
}

// Inicializa os dados herdados e aplica o estado e potencia padrao.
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

// Exibe estado e potencia antes das informacoes comuns do equipamento.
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