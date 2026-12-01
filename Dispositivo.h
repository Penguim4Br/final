//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_DISPOSITIVO_H
#define FINAL_DISPOSITIVO_H


#include <iostream>
using namespace std;

// Classe base dos equipamentos conectados ao gateway.
class Dispositivo {
protected:
    // Informacoes comuns herdadas pelos sensores e atuadores.
    int id;
    string localizacao;
    bool ativo;

public:
    // Permite tratar subclasses por meio de um ponteiro para Dispositivo.
    Dispositivo();
    Dispositivo(int p_id, string p_localizacao);
    virtual ~Dispositivo();

    // Exibe os dados comuns; as subclasses podem especializar essa exibicao.
    virtual void exibirDados();
    int getId() const;
    void setId(int p_id);

    string getLocalizacao() const;
    void setLocalizacao(string p_localizacao);

    // Consulta ou altera o estado operacional do equipamento.
    bool isAtivo() const;
    void setAtivoOn();
    void setAtivoOff();
};


#endif //FINAL_DISPOSITIVO_H
