//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_GATEWAY_H
#define FINAL_GATEWAY_H
#include "Dispositivo.h"
#include "Atuador.h"

#define MAX_DISPOSITIVOS 30
#define MAX_TEMPERATURAS 10
#define MAX_CORRENTE 10
#define MAX_ATUADOR 10

// Mantem os dispositivos registrados em um ponto de coleta IoT.
class Gateway {
private:
    // Dados de identificacao e armazenamento dos dispositivos conectados.
    string nome;
    string localizacao;
    Dispositivo* dispositivos[MAX_DISPOSITIVOS];
    int QtdDispositivos;

    // Quantidades por categoria, usadas para aplicar os limites especificos.
    int contarTemperatura;
    int contarCorrente;
    int contarAtuador;

public:
    // Gerencia o ciclo de vida e o cadastro dos dispositivos associados.
    Gateway();
    Gateway(string p_nome, string p_localizacao);
    ~Gateway();

    // Acesso por posicao ou busca pelo identificador do dispositivo.
    Dispositivo* getDispositivo(int p_indice) const;
    Dispositivo* buscarDispositivo(int p_id) const;
    // Retorna false se o dispositivo nao puder ser adicionado.
    bool adicionarDispositivo(Dispositivo* p_dispositivo);
    bool removerDispositivo(int p_id);

    // Mostra os dados do gateway e dos dispositivos conectados.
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
