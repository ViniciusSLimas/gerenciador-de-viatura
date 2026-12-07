#ifndef CONSULTAR_H
#define CONSUTLAR_H

#include "tipos.h"


//viatura
    no_viatura_t *localizar_viatura_id(uint8_t id, no_viatura_t *lista);
    no_viatura_t *localizar_viatura_id_recursiva(uint8_t id, no_viatura_t *lista);

//ocorrencia
    no_ocorrencia_t *localizar_ocorrencia_id(uint8_t id, no_ocorrencia_t *lista);
    no_ocorrencia_t *localizar_ocorrencia_id_recursiva(uint8_t id, no_ocorrencia_t *lista);
    no_ocorrencia_t *localizar_ocorrencia_id_viatura(uint8_t id_viatura,no_ocorrencia_t *lista);

#endif