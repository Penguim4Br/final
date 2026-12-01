//
// Created by Adriel on 26/11/2026.
//

#ifndef FINAL_SISTEMAMANUTENCAO_H
#define FINAL_SISTEMAMANUTENCAO_H
#include "Gateway.h"
#include "OrdemServico.h"

#define MAX_TECNICOS 20

class SistemaManutencao {
private:
    OrdemServico* ordens[MAX_ORDENS];
    Tecnico* tecnicos[MAX_TECNICOS];

    int qtdTecnicos;
    int qtdOrdens;
    int proximoNumero;
public:
    SistemaManutencao();
    ~SistemaManutencao();

    bool pertenceAoGateway(Dispositivo* dispositivo, Gateway* p_gateway);

    int getQtdOrdens() const;
    bool registrarOrdem(Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo);
    bool registrarOrdem(OrdemServico* p_ordemServico);
    bool fecharOrdem(int p_numero);

    void listarOrdens(Gateway* p_gateway);

    int contarSensoresComOrdensAbertas(Gateway* p_gateway);
    int contarSensoresTemperaturaComOrdem(Gateway* p_gateway);
    int contarSensoresCorrenteComOrdem(Gateway* p_gateway);
    int contarAtuadoresComOrdem(Gateway* p_gateway);

    void listarTecnicosPorTipoDispositivo(int p_tipoDispositivo);
    void listarOrdensPorMatriculaTecnico(string p_matricula);

    int getQtdTecnicos() const;
    bool adicionarTecnico(Tecnico *p_tecnico);
    Tecnico* buscarTecnicoPorMatricula(std::string p_matricula);
    void listarTecnicos();

};


#endif //FINAL_SISTEMAMANUTENCAO_H
