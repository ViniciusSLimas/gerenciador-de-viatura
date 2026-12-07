#ifndef RELATORIOS_H
#define RELATORIOS_H

//mostrar dados
    void mostrar_dados_viatura(viatura_t viatura, FILE *fp);
    void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp);

//relatoris
    //viatura
        void lista_viaturas(no_viatura_t *lista);
        void lista_viaturas_modelo(string str,no_viatura_t *lista);
        void lista_viaturas_ativos(no_viatura_t *lista);

    //ocorrencia
        void listar_ocorrencia(no_ocorrencia_t *lista);
        void listar_ocorrencia_tipo(string str,no_ocorrencia_t *lista);
        void listar_ocorrencia_status(bool status, no_ocorrencia_t *lista);
        void listar_ocorrencia_viatura(uint8_t codigo, no_ocorrencia_t *lista);


#endif