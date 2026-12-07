#include "../include/tipos.h"
#include "../include/consultar.h"
#include <stdio.h>


//viatura
    no_viatura_t *localizar_viatura_id(uint8_t id, no_viatura_t *lista){
        for (lista; lista !=NULL; lista=lista->prox){
            if (id==lista->viatura.id) return lista;
        }  
        return NULL;    
    }

    no_viatura_t *localizar_viatura_id_recursiva(uint8_t id, no_viatura_t *lista){
        if (lista== NULL) return NULL;
  
        if(lista->viatura.id==id) return lista;

        return localizar_viatura_id_recursiva(id,lista->prox);
    }


//ocorrencia
    no_ocorrencia_t *localizar_ocorrencia_id(uint8_t id, no_ocorrencia_t *lista){
        for (lista; lista != NULL; lista=lista->prox){
            if (id==lista->ocorrencia.id) return lista;
        }  
        return NULL;
    }

    no_ocorrencia_t *localizar_ocorrencia_id_recursiva(uint8_t id, no_ocorrencia_t *lista){
        if (lista==NULL) return NULL;
  
        if(lista->ocorrencia.id==id) return lista;

        return localizar_ocorrencia_id_recursiva(id,lista->prox);
    }

    no_ocorrencia_t *localizar_ocorrencia_viatura(uint8_t id_viatura, no_ocorrencia_t *lista){
        for (lista; lista != NULL; lista=lista->prox){
            if (id_viatura==lista->ocorrencia.codigo_da_viatura) return lista;
        }  
        return NULL;        
    }