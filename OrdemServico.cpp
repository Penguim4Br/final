//
// Created by Adriel on 21/11/2026.
//

#include "OrdemServico.h"
#include "Atuador.h"
#include "SensorCorrente.h"
#include "SensorTemperatura.h"

// Ordem sem numero definido; o sistema pode atribuir um ao registra-la.
OrdemServico::OrdemServico() {
    numero = 0;
}

// Cria uma ordem com dados associados, deixando o numero para o sistema.
OrdemServico::OrdemServico(Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo):
    data(p_data), tecnico(p_tecnico), dispositivo(p_dispositivo)
{
    numero = 0;
}

// Cria uma ordem completa quando o numero ja foi definido pelo chamador.
OrdemServico::OrdemServico(int p_numero, Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo):
    numero(p_numero),data(p_data), tecnico(p_tecnico), dispositivo(p_dispositivo)
{}

OrdemServico::~OrdemServico() {}

int OrdemServico::getNumero() const {return numero;}
Data OrdemServico::getData() const {return data;}
Tecnico* OrdemServico::getTecnico() const {return tecnico;}
Dispositivo* OrdemServico::getDispositivo() const {return dispositivo;}

void OrdemServico::setNumero(int p_numero) {numero = p_numero;}
void OrdemServico::setData(Data p_data) {data = p_data;}
void OrdemServico::setTecnico(Tecnico* p_tecnico) {tecnico = p_tecnico;}
void OrdemServico::setDispositivo(Dispositivo *p_dispositivo) {dispositivo = p_dispositivo;}

// Exibe os dados da ordem e identifica o tipo concreto do dispositivo.
void OrdemServico::exibirDados() {
    cout << "Ordem de Servico #" << numero
         << " | Data de Abertura: " << data.getData() << endl;

    tecnico->exibirDados();

    if (dynamic_cast<SensorTemperatura*>(dispositivo) != nullptr)
    {
        cout << "Sensor de Temperatura" << endl;
    }
    else if(dynamic_cast<SensorCorrente*>(dispositivo) != nullptr)
    {
        cout << "Sensor de Corrente" << endl;
    }
    else if(dynamic_cast<Atuador*>(dispositivo) != nullptr)
    {
        cout << "Atuador" << endl;
    }

    cout << "ID: " << dispositivo->getId()
    << "\tLocalizacao: " << dispositivo->getLocalizacao();

    if (dispositivo->isAtivo()) {
        cout << "\tAtivo: true" << endl;
    } else {
        cout << "\tAtivo: false" << endl;
    }
}
