#ifndef TIPO_H
#define TIPO_H

#include <stdbool.h>
#include <stdint.h>

#define T_STR 100

typedef char string[T_STR];

//data
     struct data{
        uint8_t dia;
        uint8_t mes;
        uint8_t ano;
    }data_t;

//viatura
    struct viatura {
        uint8_t id;
        bool tipo;
        string fabricante;
        string modelo;
        int ano_fabricacao;
        float valor_aquisicao;
        bool situacao;
    } viatura_t;

    struct no_viatura{
        viatura_t viatura;
        struct no_viatura *prox;
    } no_viatura_t;

    struct controle_lista_viatura{
        no_viatura_t *primeiro;
        no_viatura_t *ultimo;
    } controle_lista_viatura_t;

//ocorrencia
    struct ocorrencia {
        uint8_t id;
        string tipo;
        struct data data_ocorrencia;
        string nome_do_relator;
        bool status_da_ocorrencia;
        uint8_t codigo_da_viatura;
    } ocorrencia_t;

    struct no_ocorrencia {
        ocorrencia_t ocorrencia;
        struct no_ocorrencia *prox;
    } no_ocorrencia_t;

    struct controle_lista_ocorrencia_t{
        no_viatura_t *primeiro;
        no_viatura_t *ultimo;
    } controle_lista_ocorrencia_t;

#endif