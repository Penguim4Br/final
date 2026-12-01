//
// Created by Adriel on 21/11/2026.
//

#include "Tecnico.h"

Tecnico::Tecnico() {}

Tecnico::Tecnico(string p_nome, string p_matricula):
    nome(p_nome), matricula(p_matricula) {}

Tecnico::~Tecnico() {}

string Tecnico::getNome() const {return nome;}
void Tecnico::setNome(string p_nome) {nome = p_nome;}

string Tecnico::getMatricula() const {return matricula;}
void Tecnico::setMatricula(string p_matricula) {matricula = p_matricula;}

void Tecnico::exibirDados() {
    cout<<"Nome: "<<nome<<"\tMatricula: "<<matricula<<endl;
}
