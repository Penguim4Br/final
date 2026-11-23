#include <iostream>

#include "Dispositivo.h"
#include "Gateway.h"
#include "OrdemServico.h"

int main()
{
    Gateway gateway("SUBESTACAO-NORTE","Zona Industrial, Itajai/SC");

    Dispositivo* dispositivo[] = {
        new SensorTemperatura(01,"Sala 1"),
        new SensorTemperatura(02,"Sala 1"),
        new SensorTemperatura(03,"Sala 2"),
        new SensorTemperatura(04,"Sala 3"),

        new SensorCorrente(11,"Sala 1"),
        new SensorCorrente(12,"Sala 2"),
        new SensorCorrente(13,"Sala 3"),
        new SensorCorrente(14,"Sala 4"),

        new Atuador(21,"Sala 3"),
        new Atuador(22,"Sala 4")
    };

    for (int i=0;i<size(dispositivo);i++) {
        gateway.adicionarDispositivo(dispositivo[i]);
    }

    Tecnico tec1("Juan", "IFSC-0001");
    Tecnico tec2("Matue", "IFSC-0032");
    Tecnico tec3("Bruna", "IFSC-0105");


    gateway.exibirDados();
    gateway.getDispositivo(14)->setAtivoOn();
    gateway.removerDispositivo(3);
    gateway.exibirDados();
    cout << gateway.getContarTemperatura() << endl;
    cout << gateway.getContarCorrente()<< endl;
    cout << gateway.getContarAtuador()<< endl;

    OrdemServico ordens[MAX_ORDENS];
    OrdemServico norma(1, Data{1,4,2026}, tec1, dispositivo[2]);
    norma.getTecnico().exibirDados();
    norma.exibirDados();

    return 0;
}
