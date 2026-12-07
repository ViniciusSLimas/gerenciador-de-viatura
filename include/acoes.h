#ifndef ACOES_H
#define ACOES_H

#include "tipos.h"

//excluir
    void excluir_ocorrencia_viatura_codigo(uint8_t codigo,controle_lista_ocorrencia_t *lista);
    void excluir_viatura(uint8_t id,controle_lista_viatura_t *lista, controle_lista_ocorrencia_t *lista_ocorrencia);
    void excluir_ocorrencia(uint8_t id,controle_lista_ocorrencia_t*lista);

//atender
    void atender_ocorrencia_pendente(uint8_t id,no_ocorrencia_t *lista, no_viatura_t *lista_viatura);


    
#endif