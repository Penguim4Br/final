//
// Created by Adriel on 20/11/2026.
//

#include "Gateway.h"

Gateway::Gateway() {
    //cout << "Gateway criado" << endl;
}

Gateway::Gateway(string p_nome, string p_localizacao) {
    {
        for (int i = 0; i < MAX_DISPOSITIVOS; i++) {
            dispositivos[i] = nullptr;
        }
    }
    //cout << "Gateway criado" << endl;
}

Gateway::~Gateway() {
    for (int i = 0; i < QtdDispositivos; i++) {
        delete dispositivos[i];
        dispositivos[i] = nullptr;
    }
    //cout << "Gateway Destruido" << endl;
}

Dispositivo* Gateway::getDispositivo(int id) const {
    for (int i = 0; i < QtdDispositivos; i++) {
        if (dispositivos[i]->getId() == id) {
            return dispositivos[i];
        }
    }
    return nullptr;
}

bool Gateway::adicionarDispositivo(Dispositivo* p_dispositivo) {
    if (p_dispositivo == nullptr || QtdDispositivos >= MAX_DISPOSITIVOS) {
        return false;
    }

    if (dynamic_cast<SensorTemperatura*>(p_dispositivo) != nullptr && contarTemperatura <= MAX_TEMPERATURAS) {
        dispositivos[QtdDispositivos] = p_dispositivo;
        QtdDispositivos++;
        contarTemperatura++;
        return true;
    }

    if (dynamic_cast<SensorCorrente*>(p_dispositivo) != nullptr && contarCorrente <= MAX_CORRENTE) {
        dispositivos[QtdDispositivos] = p_dispositivo;
        QtdDispositivos++;
        contarCorrente++;
        return true;
    }

    if (dynamic_cast<Atuador*>(p_dispositivo) != nullptr && contarAtuador <= MAX_ATUADOR) {
        dispositivos[QtdDispositivos] = p_dispositivo;
        QtdDispositivos++;
        contarAtuador++;
        return true;
    }
}

bool Gateway::removerDispositivo(int p_id) {
    for (int i = 0; i < QtdDispositivos; i++) {
        if (dispositivos[i]->getId() == p_id) {
            dispositivos[i] = nullptr;
            QtdDispositivos--;
            return true;
        }
    }
    return false;
}

void Gateway::exibirDados() {
    {
        cout << "================================================================" << endl;
        cout << "GATEWAY: " << nome << " | Localizacao: " << localizacao << endl;
        cout << "Dispositivos conectados (" << QtdDispositivos << "/" << MAX_DISPOSITIVOS << "):" << endl;
        cout << "----------------------------------------------------------------" << endl;

        for (int i = 0; i < QtdDispositivos; i++)
        {
            if (dispositivos[i] != nullptr)
            {
                dispositivos[i]->exibirDados();
            }
        }

        cout << "================================================================" << endl;
    }
}

string Gateway::getNome() const {return nome;}
void Gateway::setNome(string p_nome) {nome = p_nome;}
string Gateway::getLocalizacao() const {return localizacao;}
void Gateway::setLocalizacao(string p_localizacao) {localizacao = p_localizacao;}

int Gateway::getQtdDispositivos() const {return QtdDispositivos;}
int Gateway::getContarTemperatura() const {return contarTemperatura;}
int Gateway::getContarCorrente() const {return contarCorrente;}
int Gateway::getContarAtuador() const {return contarAtuador;}

