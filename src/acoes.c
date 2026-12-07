#include "../include/acoes.h"

void excluir_ocorrencia_viatura_codigo(uint8_t codigo,no_ocorrencia_t *lista){
    no_ocorrencia_t *atual = *lista
    no_ocorrencia_t *anterio = NULL;

    While(atual != NULL && atual->ocorrencia.codigo_da_viatura != codigo){
        anterio = atual;
        atual=atual->prox;
    }

    if(atual->ocorrencia.codigo_da_viatura == codigo && anterio==NULL){
        *lista=atual->prox;
    }else{
        if(atual->ocorrencia.codigo==codigo){
            anterio->prox==atual->prox;
        }
    }

    free(atual);    
}

void excluir_viatura(uint8_t id,no_viatura_t *lista, no_ocorrencia_t *lista_ocorrecia){
    no_viatura_t *atual = *lista
    no_viatura_t *anterio = NULL;

    While(atual != NULL && atual->viatura.id != id){
        anterio = atual;
        atual=atual->prox;
    }

    if(atual->viatura.id == id && anterio==NULL){
        *lista=atual->prox;
    }else{
        if(atual->viatura.id==id){
            anterio->prox==atual->prox;
        }
    }

    excluir_ocorrencia_viatura_codigo(id,lista,lista_ocorrecia)

    free(atual);
}

void excluir_ocorrencia(uint8_t id,no_ocorrencia_t *lista){
    no_ocorrencia_t *atual = *lista
    no_ocorrencia_t *anterio = NULL;

    While(atual != NULL && atual->ocorrencia.id != id){
        anterio = atual;
        atual=atual->prox;
    }

    if(atual->ocorrencia.id == id && anterio==NULL){
        *lista=atual->prox;
    }else{
        if(atual->ocorrencia.id==id){
            anterio->prox==atual->prox;
        }
    }

    free(atual);
}

//atender
    void atender_ocorrencia_pendente(uint8_t id,no_ocorrencia_t *lista, no_viatura_t *lista_viatura){
        uint8_t v_id;
        printf("Qual o codigo da viatura que vai atenser: ");
        scanf("%hhu",&v_id);

        for(lista;lista !=NULL;lista=lista->prox){
            if (lista->ocorrencia.id==id){
                for (lista_viatura;lista_viatura != NULL;lista_viatura=lista_viatura->prox){
                    if(lista_viatura->viatura.id==v_id){
                        if (lista_viatura.status_da_ocorrencia==1){
                            lista->ocorrencia.codigo_da_viatura=v.id;
                            printf("Viatura %hhu foi atrelada a ocorrencia %hhu.\n",v_id,id);
                        }else{
                            printf("A viatura esta iniativa");
                        }
                    }else{
                        printf("Não existe viatura com esse codigo");
                    }
                }    
            }else{
                printf("Não exite ocorrencia com esse codigo");
            }
        }
    }