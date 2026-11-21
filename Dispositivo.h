//
// Created by Adriel on 20/11/2026.
//

#ifndef FINAL_DISPOSITIVO_H
#define FINAL_DISPOSITIVO_H


#include <iostream>
using namespace std;

class Dispositivo {
protected:
    int id;
    string localizacao;
    bool ativo = false;

public:
    Dispositivo();
    Dispositivo(int p_id, string p_localizacao);
    virtual ~Dispositivo();

    virtual void exibirDados();
    int getId() const;
    void setId(int p_id);

    string getLocalizacao() const;
    void setLocalizacao(string p_localizacao);

    bool getAtivo() const;
    void setAtivoOn();
    void setAtivoOff();
};


#endif //FINAL_DISPOSITIVO_H
