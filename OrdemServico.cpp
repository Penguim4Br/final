//
// Created by Adriel on 21/11/2026.
//

#include "OrdemServico.h"

OrdemServico::OrdemServico() {}

OrdemServico::OrdemServico(int p_numero, Data p_data, Tecnico p_tecnico, Dispositivo* p_dispositivo):
    numero(p_numero), data(p_data), tecnico(p_tecnico), dispositivo(p_dispositivo) {}

OrdemServico::~OrdemServico() {}

int OrdemServico::getNumero() const {return numero;}
Data OrdemServico::getData() const {return data;}
Tecnico OrdemServico::getTecnico() const {return tecnico;}
Dispositivo* OrdemServico::getDispositivo() const {return dispositivo;}

void OrdemServico::setNumero(int p_numero) {numero = p_numero;}
void OrdemServico::setData(Data p_data) {data = p_data;}
void OrdemServico::setTecnico(Tecnico p_tecnico) {tecnico = p_tecnico;}
void OrdemServico::setDispositivo(Dispositivo *p_dispositivo) {dispositivo = p_dispositivo;}

void OrdemServico::exibirDados() {
    cout << "Ordem de Servico #" << numero
         << " | Data de Abertura: " << data.getData() << endl;
    cout << "   -> ";
    tecnico.exibirDados();

    if (dispositivo != nullptr)
    {
        cout << "   -> ";
        dispositivo->exibirDados();
    }
    else
    {
        cout << "   -> Dispositivo: Nenhum associado" << endl;
    }
}