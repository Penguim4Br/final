#include <iostream>

#include "Dispositivo.h"
#include "Gateway.h"
#include "OrdemServico.h"

int main()
{
    Gateway gateway("SUBESTACAO-NORTE","Zona Industrial, Itajaí/SC");
    SensorTemperatura* temperatura[] = {
        new SensorTemperatura(01,"Sala 1"),
        new SensorTemperatura(02,"Sala 1"),
        new SensorTemperatura(03,"Sala 2"),
        new SensorTemperatura(04,"Sala 3")
    };
    SensorCorrente* corrente[] = {
        new SensorCorrente(11,"Sala 1"),
        new SensorCorrente(12,"Sala 2"),
        new SensorCorrente(13,"Sala 3"),
        new SensorCorrente(14,"Sala 4")
    };
    Atuador* atuador[] = {
        new Atuador(21,"Sala 3"),
        new Atuador(22,"Sala 4")
    };


    for (int i=0;i<size(temperatura);i++) {
        gateway.adicionarDispositivo(temperatura[i]);
    }
    for (int i=0;i<size(corrente);i++) {
        gateway.adicionarDispositivo(corrente[i]);
    }
    for (int i=0;i<size(atuador);i++) {
        gateway.adicionarDispositivo(atuador[i]);
    }


    gateway.exibirDados();
    gateway.getDispositivo(14)->setAtivoOn();
    gateway.exibirDados();
    cout << gateway.getContarTemperatura() << endl;
    cout << gateway.getContarCorrente()<< endl;
    cout << gateway.getContarAtuador()<< endl;
    Data hoje{1,10,2003};
    hoje.exibirData();
    return 0;
}
