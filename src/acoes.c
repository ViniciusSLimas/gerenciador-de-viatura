#include "../include/acoes.h"
#include "../include/tipos.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

/* Remove TODAS as ocorrencias ligadas a uma viatura */
void excluir_ocorrencia_viatura_codigo(uint8_t codigo, controle_lista_ocorrencia_t *lista){
    no_ocorrencia_t *atual = lista->primeiro;
    no_ocorrencia_t *anterior = NULL;

    while(atual != NULL){
        if(atual->ocorrencia.codigo_da_viatura == codigo){
            no_ocorrencia_t *remover = atual;

            if(anterior == NULL){
                lista->primeiro = atual->prox;
            }else{
                anterior->prox = atual->prox;
            }

            if(remover == lista->ultimo){
                lista->ultimo = anterior;
            }

            atual = atual->prox;
            free(remover);
        }else{
            anterior = atual;
            atual = atual->prox;
        }
    }
}

/* Remove a viatura e as ocorrencias ligadas a ela */
void excluir_viatura(uint8_t id, controle_lista_viatura_t *lista, controle_lista_ocorrencia_t *lista_ocorrencia){
    no_viatura_t *atual = lista->primeiro;
    no_viatura_t *anterior = NULL;

    while(atual != NULL && atual->viatura.id != id){
        anterior = atual;
        atual = atual->prox;
    }

    if(atual == NULL){
        printf("Nao existe viatura com esse codigo.\n");
        return;
    }

    if(anterior == NULL){
        lista->primeiro = atual->prox;
    }else{
        anterior->prox = atual->prox;
    }

    if(atual == lista->ultimo){
        lista->ultimo = anterior;
    }

    free(atual);

    excluir_ocorrencia_viatura_codigo(id, lista_ocorrencia);
    printf("Viatura %hhu excluida.\n", id);
}

void excluir_ocorrencia(uint8_t id, controle_lista_ocorrencia_t *lista){
    no_ocorrencia_t *atual = lista->primeiro;
    no_ocorrencia_t *anterior = NULL;

    while(atual != NULL && atual->ocorrencia.id != id){
        anterior = atual;
        atual = atual->prox;
    }

    if(atual == NULL){
        printf("Nao existe ocorrencia com esse codigo.\n");
        return;
    }

    if(anterior == NULL){
        lista->primeiro = atual->prox;
    }else{
        anterior->prox = atual->prox;
    }

    if(atual == lista->ultimo){
        lista->ultimo = anterior;
    }

    free(atual);
    printf("Ocorrencia %hhu excluida.\n", id);
}

void atender_ocorrencia_pendente(uint8_t id, no_ocorrencia_t *lista, no_viatura_t *lista_viatura){
    uint8_t v_id;
    no_ocorrencia_t *oc = lista;
    no_viatura_t *vt = lista_viatura;
    int c;

    while(oc != NULL && oc->ocorrencia.id != id){
        oc = oc->prox;
    }

    if(oc == NULL){
        printf("Nao existe ocorrencia com esse codigo.\n");
        return;
    }

    /* status 0 = pendente, 1 = atendida */
    if(oc->ocorrencia.status_da_ocorrencia != 0){
        printf("Essa ocorrencia ja foi atendida.\n");
        return;
    }

    printf("Qual o codigo da viatura que vai atender: ");
    scanf("%hhu", &v_id);
    while((c = getchar()) != '\n' && c != EOF);

    while(vt != NULL && vt->viatura.id != v_id){
        vt = vt->prox;
    }

    if(vt == NULL){
        printf("Nao existe viatura com esse codigo.\n");
        return;
    }

    if(vt->viatura.situacao != 1){
        printf("A viatura esta inativa e nao pode atender ocorrencias.\n");
        return;
    }

    oc->ocorrencia.codigo_da_viatura = v_id;
    oc->ocorrencia.status_da_ocorrencia = 1;
    printf("Viatura %hhu foi atrelada a ocorrencia %hhu.\n", v_id, id);
}