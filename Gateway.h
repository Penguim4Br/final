//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_GATEWAY_H
#define FINAL_GATEWAY_H
#include "Dispositivo.h"
#include "Sensores.h"

#define MAX_DISPOSITIVOS 30
#define MAX_TEMPERATURAS 10
#define MAX_CORRENTE 10
#define MAX_ATUADOR 10

class Gateway {
private:
    string nome{""};
    string localizacao{""};
    Dispositivo* dispositivos[MAX_DISPOSITIVOS];
    int QtdDispositivos=0;

    int contarTemperatura=0;
    int contarCorrente=0;
    int contarAtuador=0;

public:
    Gateway();
    Gateway(string p_nome, string p_localizacao);
    ~Gateway();

    Dispositivo* getDispositivo(int p_indice) const;
    Dispositivo* buscarDispositivo(int id) const;
    bool adicionarDispositivo(Dispositivo* p_dispositivo);
    void editarDispositivo(int p_id);
    bool removerDispositivo(int p_id);

    void exibirDados();

    string getNome() const;
    string getLocalizacao() const;

    void setNome(string p_nome);
    void setLocalizacao(string p_localizacao);

    int getQtdDispositivos() const;
    int getContarTemperatura() const;
    int getContarCorrente() const;
    int getContarAtuador() const;


};


#endif //FINAL_GATEWAY_H
