//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_GATEWAY_H
#define FINAL_GATEWAY_H
#include "Dispositivo.h"
#include "Sensores.h"

#define MAX_DISPOSITIVOS 30

class Gateway {
private:
    string nome;
    string localizacao;
    Dispositivo* dispositivos[MAX_DISPOSITIVOS];
    int contador=0;

public:
    Gateway();
    Gateway(string p_nome, string p_localizacao);
    ~Gateway();

    bool adicionarDispositivo(Dispositivo* p_dispositivo);
    Dispositivo* buscarPorId(int id) const;
    bool removerDispositivo(int p_id);
    void exibirDados(int p_id);
};


#endif //FINAL_GATEWAY_H
