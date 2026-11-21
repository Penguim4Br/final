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
    for (int i = 0; i < contador; i++) {
        delete dispositivos[i];
        dispositivos[i] = nullptr;
    }
    //cout << "Gateway Destruido" << endl;
}

bool Gateway::adicionarDispositivo(Dispositivo* p_dispositivo) {
    if (p_dispositivo == nullptr || contador >= MAX_DISPOSITIVOS) {
        return false;
    }
    dispositivos[contador] = p_dispositivo;
    contador++;
    return true;
}

Dispositivo* Gateway::buscarPorId(int id) const {
    for (int i = 0; i < contador; i++) {
        if (dispositivos[i]->getId() == id) {
            return dispositivos[i];
        }
    }
    return nullptr;
}

bool Gateway::removerDispositivo(int p_id) {
    for (int i = 0; i < contador; i++) {
        if (dispositivos[i]->getId() == p_id) {
            dispositivos[i] = nullptr;
            return true;
            contador--;
        }
    }
    return false;
}

void Gateway::exibirDados(int p_id) {
    buscarPorId(p_id)->exibirDados();
}
