#include <iostream>

#include <cstdlib>
#include <limits>

#include "Dispositivo.h"
#include "Gateway.h"
#include "MenuSistema.h"
#include "OrdemServico.h"
#include "SistemaManutencao.h"

int main()
{

    Gateway gateway("SUBESTACAO-NORTE", "Zona Industrial, Itajai/SC");

    Dispositivo* dispositivo[] = {
        new SensorTemperatura(1, "Sala 1"),
        new SensorTemperatura(2, "Sala 1"),
        new SensorTemperatura(3, "Sala 2"),
        new SensorTemperatura(4, "Sala 3"),

        new SensorCorrente(11, "Sala 1"),
        new SensorCorrente(12, "Sala 2"),
        new SensorCorrente(13, "Sala 3"),
        new SensorCorrente(14, "Sala 4"),

        new Atuador(21, "Sala 3"),
        new Atuador(22, "Sala 4")
    };

    int tamanho = sizeof(dispositivo) / sizeof(dispositivo[0]);

    for (int i = 0; i < tamanho; i++)
    {
        gateway.adicionarDispositivo(dispositivo[i]);
    }

    Tecnico *tec1 = new Tecnico("Juan", "IFSC-0001");
    Tecnico *tec2 = new Tecnico("Matue", "IFSC-0032");
    Tecnico *tec3 = new Tecnico("Bruna", "IFSC-0105");

    SistemaManutencao sistema;
    sistema.adicionarTecnico(tec1);
    sistema.adicionarTecnico(tec2);
    sistema.adicionarTecnico(tec3);

    sistema.registrarOrdem(Data{26, 11, 2026}, tec1, dispositivo[2]);
    sistema.registrarOrdem(Data{26, 11, 2026}, tec1, dispositivo[3]);
    sistema.registrarOrdem(Data{24, 11, 2026}, tec2, dispositivo[5]);
    sistema.registrarOrdem(new OrdemServico{Data{1, 10, 2026}, tec3, dispositivo[8]});


    MenuSistema menu(&gateway, &sistema);
    menu.executar();

    return 0;

    return 0;
}
