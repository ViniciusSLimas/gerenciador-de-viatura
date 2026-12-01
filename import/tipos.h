#ifndef TIPO_H
#define TIPO_H

#define T_STR 100

typedef char string[T_STR];

//data
     struct data{
        int dia;
        int mes;
        int ano;
    };

//viatura
    struct viatura {
        int id;
        int tipo;
        string fabricante;
        string modelo;
        int ano_fabricacao;
        float valor_aquisicao;
        int situacao;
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
        int codigo_da_ocorrencia;
        string tipo;
        struct data data_ocorrencia;
        string nome_do_relator;
        int status_da_ocorrencia;
        u_int codigo_da_viatura;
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