//
// Created by Adriel on 21/11/2026.
//

#ifndef FINAL_TECNICO_H
#define FINAL_TECNICO_H

#include <iostream>
using namespace std;

class Tecnico {
private:
    string nome;
    string matricula;

public:
    Tecnico();
    Tecnico(string p_nome, string p_matricula);
    ~Tecnico();

    string getNome() const;
    void setNome(string p_nome);

    string getMatricula() const;
    void setMatricula(string p_matricula);

    void exibirTecnico();
};


#endif //FINAL_TECNICO_H
