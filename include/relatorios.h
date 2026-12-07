#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "tipos.h"
#include <stdio.h>

//mostrar dados
    void mostrar_dados_viatura(viatura_t viatura, FILE *fp);
    void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp);

//relatoris
    //viatura
        void listar_viaturas(no_viatura_t *lista);
        void listar_viaturas_modelo(string str,no_viatura_t *lista);
        void listar_viaturas_ativos(no_viatura_t *lista);

    //ocorrencia
        void listar_ocorrencia(no_ocorrencia_t *lista);
        void listar_ocorrencia_tipo(string str,no_ocorrencia_t *lista);
        void listar_ocorrencia_status(bool status, no_ocorrencia_t *lista);
        void listar_ocorrencia_viatura(uint8_t codigo, no_ocorrencia_t *lista);
        void listar_ocorrencia_data(data_t d1,data_t d2, no_ocorrencia_t *lista);


#endif