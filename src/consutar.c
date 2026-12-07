#include "../include/tipos.h"
#include "../include/consutar.h"


//viatura
    no_viatura_t *localizar_viatura_id(uint8_t id, no_viatura_t *lista){
        for (lista; lista != NULL; lista=lista->prox){
            if (id==lista->id) return lista;
        }  
        return NULL;    
    }

    no_viatura_t *localizar_viatura_id_recursiva(uint8_t id, no_viatura_t *lista){
        if (lista==NULL) return NULL;
  
        if(lista->id==id) return NULL;

        return localizar_viatura_recursiva(id,lista->prox);
        return NULL;
    }


//ocorrencia
    no_ocorrencia_t *localizar_ocorrencia_id(uint8_t id, no_viatura_t *lista){
        for (lista; lista != NULL; lista=lista->prox){
            if (id==lista->id) return lista;
        }  
        return NULL;
    }

    no_ocorrencia_t *localizar_ocorrencia_id_recursiva(uint8_t id, no_ocorrencia_t *lista){
        if (lista==NULL) return NULL;
  
        if(lista->id==id) return NULL;

        return localizar_ocorrencia_recursiva(id,lista->prox);
        return NULL;
    }

    no_ocorrencia_t *localizar_ocorrencia_id_viatura(uint8_t id_viatura,no_ocorrencia_t *lista){
        for (lista; lista != NULL; lista=lista->prox){
            if (id_viatura==lista->codigo_da_viatura) return lista;
        }  
        return NULL;        
    }