//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_TECNICO_H
#define FINAL_TECNICO_H

#include <iostream>
using namespace std;

// Armazena os dados de identificacao de um profissional de manutencao.
class Tecnico {
private:
    string nome;
    string matricula;

public:
    // Cria um tecnico vazio ou inicializado com nome e matricula.
    Tecnico();
    Tecnico(string p_nome, string p_matricula);
    ~Tecnico();

    string getNome() const;
    void setNome(string p_nome);

    string getMatricula() const;
    void setMatricula(string p_matricula);

    // Exibe os dados de identificacao do tecnico.
    void exibirDados();
};


#endif //FINAL_TECNICO_H
