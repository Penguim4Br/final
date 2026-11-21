//
// Created by Adriel on 20/11/2026.
//

#include "Dispositivo.h"
#include "Sensores.h"

Atuador::Atuador() {
    cout << "Atuador "<< id <<"  criado" << endl;
}

Atuador::Atuador(int p_id, string p_localizacao):
    Dispositivo(p_id,p_localizacao)
{
    cout << "Atuador "<< id <<" criado" << endl;
}

Atuador::~Atuador() {
    cout << "Atuador "<< id <<" destruido" << endl;
}

void Atuador::exibirDados() {
    Dispositivo::exibirDados();
}