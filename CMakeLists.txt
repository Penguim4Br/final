# Configura o padrao de C++ e os arquivos que formam o executavel.
cmake_minimum_required(VERSION 4.4)
project(final)

set(CMAKE_CXX_STANDARD 20)

add_executable(final main.cpp
        Dispositivo.cpp
        Dispositivo.h
        Atuador.h
        SensorTemperatura.cpp
        SensorCorrente.cpp
        Atuador.cpp
        Gateway.cpp
        Gateway.h
        Tecnico.cpp
        Tecnico.h
        OrdemServico.cpp
        OrdemServico.h
        Data.cpp
        Data.h
        RelatorioDiagnostico.cpp
        RelatorioDiagnostico.h
        SistemaManutencao.cpp
        SistemaManutencao.h
        MenuSistema.cpp
        MenuSistema.h
        SensorTemperatura.h
        SensorCorrente.h)
