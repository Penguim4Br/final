//
// Created by Adriel on 21/11/2026.
//

#include "OrdemServico.h"

OrdemServico::OrdemServico() {}

OrdemServico::OrdemServico(int p_numero, Data p_data, Tecnico* p_tecnico, Dispositivo* p_dispositivo):
    numero(p_numero), data(p_data), tecnico(p_tecnico), dispositivo(p_dispositivo) {}

OrdemServico::~OrdemServico() {}
