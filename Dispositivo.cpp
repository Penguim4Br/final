//
// Created by Adriel on 20/11/2026.
//

#include "Dispositivo.h"

Dispositivo::Dispositivo() {
    id = 0;
    ativo = true;
    localizacao = "";
    //cout << "Dispositivo "<< id <<" criado" << endl;
}

Dispositivo::Dispositivo(int p_int, string p_localizacao):
    id(p_int), localizacao(p_localizacao) {
    ativo = true;
    //cout << "Dispositivo "<< id <<" criado" << endl;
}

Dispositivo::~Dispositivo() {
    //cout << "Dispositivo "<< id <<" Destruido" << endl;
}

void Dispositivo::exibirDados() {
    cout << "ID: " << id
    << "\tLocalizacao: " << localizacao;

    if (ativo) {
        cout << "\tAtivo: true" << endl;
    } else {
        cout << "\tAtivo: false" << endl;
    }
}

int Dispositivo::getId() const {return id;}
string Dispositivo::getLocalizacao() const {return localizacao;}
void Dispositivo::setId(int p_id) {id = p_id;}
void Dispositivo::setLocalizacao(string p_localizacao) {localizacao = p_localizacao;}

bool Dispositivo::isAtivo() const {return ativo;}
void Dispositivo::setAtivoOn() {ativo = true;}
void Dispositivo::setAtivoOff() {ativo = false;}
