//
// Created by Adriel on 20/11/2026.
//

#include "Dispositivo.h"

// Valores padrao usados ao criar um dispositivo sem dados especificos.
Dispositivo::Dispositivo() {
    id = 0;
    ativo = true;
    localizacao = "";
    //cout << "Dispositivo "<< id <<" criado" << endl;
}

// Inicializa a identidade e a localizacao recebidas para o equipamento.
Dispositivo::Dispositivo(int p_int, string p_localizacao):
    id(p_int), localizacao(p_localizacao) {
    ativo = true;
    //cout << "Dispositivo "<< id <<" criado" << endl;
}

Dispositivo::~Dispositivo() {
    //cout << "Dispositivo "<< id <<" Destruido" << endl;
}

// Mostra os campos comuns que todas as subclasses compartilham.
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

// Consulta e altera o estado ativo sem expor diretamente o campo protegido.
bool Dispositivo::isAtivo() const {return ativo;}
void Dispositivo::setAtivoOn() {ativo = true;}
void Dispositivo::setAtivoOff() {ativo = false;}
