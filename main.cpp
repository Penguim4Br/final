#include <iostream>

#include "Dispositivo.h"
#include "Gateway.h"
#include "OrdemServico.h"

int main()
{
    Gateway itajai("Gateway","SUBESTACAO-NORTE");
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
        itajai.adicionarDispositivo(temperatura[i]);
    }
    for (int i=0;i<size(corrente);i++) {
        itajai.adicionarDispositivo(corrente[i]);
    }
    for (int i=0;i<size(atuador);i++) {
        itajai.adicionarDispositivo(atuador[i]);
    }

    itajai.exibirDados(13);

    Data hoje{1,10,2003};
    hoje.exibirData();
    return 0;
}
