#ifndef LISTA_H
#define LISTA_H

#include "tipos.h"

//inicializar
    void inicializar_listas_viatura(controle_lista_viatura_t *viatura);
    void inicializar_listas_ocorrencia(controle_lista_ocorrencia_t *ocorrencia);

//criar dados
    viatura_t criar_novo_viatura(uint8_t qtd_v);
    ocorrencia_t criar_novo_ocorrencia(uint8_t qtd_o);

//criar nó
    no_viatura_t *criar_novo_no_viatura(viatura_t viatura);
    no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia);

//inserir na lista
    void inserir_no_lista_viatura(controle_lista_viatura_t *controle, no_viatura_t *no_viatura);
    void inserir_no_lista_ocorrencia(controle_lista_ocorrencia_t *controle, no_ocorrencia_t *no_ocorrencia);


#endif