#ifndef ARQUIVOS_H
#define ARQUIVOS_H

#include "tipos.h"

//salvar
    void salvar_dados_viatura(no_viatura_t *viatura);
    void salvar_dados_ocorrencia(no_ocorrencia_t *ocorrencia);

//ler
    void ler_dados_viatura(controle_lista_viatura_t *controle);
    void ler_dados_ocorrencia(controle_lista_ocorrencia_t *controle);

//exportar
    void exportar_dados_viatura_csv(no_viatura_t *lista);
    void exportar_dados_viatura_txt(no_viatura_t *lista);
    void exportar_dados_viatura_html(no_viatura_t *lista);

    void exportar_dados_ocorrencia_csv(no_ocorrencia_t *lista);
    void exportar_dados_ocorrencia_txt(no_ocorrencia_t *lista);
    void exportar_dados_ocorrencia_html(no_ocorrencia_t *lista);
#endif
