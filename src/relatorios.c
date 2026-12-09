#include "../include/tipos.h"
#include "../include/relatorios.h"
#include "../include/utils.h"
#include <string.h>



//mostrar dados
    void mostrar_dados_viatura(viatura_t viatura, FILE *fp){
        printf("Código da viatura---------: %i\n",viatura.id);

        if(viatura.tipo==0){
            printf("Tipo----------------------: CARRO\n");
        }else{
            printf("Tipo----------------------: MOTO\n");
        }
                
        printf("Fabricante----------------: %s\n",viatura.fabricante);

        printf("Modelo--------------------: %s\n",viatura.modelo);

        printf("Ano_fabricação------------: %i\n",viatura.ano_fabricacao);

        printf("Valor_aquisição-----------: %.2f\n",viatura.valor_aquisicao);

        if(viatura.situacao == 1){
            printf("Situação------------------: ATIVO\n");
        } else {
            printf("Situação------------------: INATIVO\n");
        } 
        printf("\n\n");
    }

    void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp){
        printf("Código---------------: %i\n",ocorrencia.id);

        printf("Tipo-----------------: %s\n",ocorrencia.tipo);
            
        printf("Relator--------------: %s\n",ocorrencia.nome_do_relator);
        if(ocorrencia.status_da_ocorrencia==0){   
            printf("Status---------------: Pendente\n");
        } else {
            printf("Status---------------: Atendida\n");
        }
        if(ocorrencia.codigo_da_viatura!=0){   
            printf("Viatura--------------: %i\n",ocorrencia.codigo_da_viatura);
        } else {
            printf("Viatura--------------: Não possui viatura atrelada\n");
        }
        printf("Data-----------------: %hhu/%hhu/%hhu\n",ocorrencia.data_ocorrencia.dia, ocorrencia.data_ocorrencia.mes, ocorrencia.data_ocorrencia.ano);
        printf("\n\n");
    }

//relatoris
    //viatura
        void listar_viaturas(no_viatura_t *lista){
            while (lista){
                mostrar_dados_viatura(lista->viatura,stdout);
                lista=lista->prox;   
            }
        }

        void listar_viaturas_modelo(string str,no_viatura_t *lista){
            for(lista;lista !=NULL;lista=lista->prox){
                if(strcmp(str,lista->viatura.modelo)==0){
                    mostrar_dados_viatura(lista->viatura,stdout);
                }
            }
        }

        void listar_viaturas_ativos(no_viatura_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(1==lista->viatura.situacao){
                    mostrar_dados_viatura(lista->viatura,stdout);
                }
            }
        }
    
    //ocorrencia
        void listar_ocorrencia(no_ocorrencia_t *lista){
            while (lista){
                mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                lista=lista->prox;   
            }
        }

        void listar_ocorrencia_tipo(string str,no_ocorrencia_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(strcmp(lista->ocorrencia.tipo,str)==0){
                    mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                }
            }
        }

        void listar_ocorrencia_status(bool status, no_ocorrencia_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(status==lista->ocorrencia.status_da_ocorrencia){
                    mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                }
            }
        }

        void listar_ocorrencia_viatura(uint8_t codigo, no_ocorrencia_t *lista){
            for (lista; lista != NULL; lista=lista->prox){
                if(codigo==lista->ocorrencia.codigo_da_viatura){
                    mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                }
            }        
        }

        void listar_ocorrencia_data(data_t d1,data_t d2, no_ocorrencia_t *lista){
            for (lista; lista != NULL; lista=lista->prox){
                if(comparar_data(lista->ocorrencia.data_ocorrencia,d1)>0 && comparar_data(lista->ocorrencia.data_ocorrencia,d2)<0){
                    mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                }else{
                    printf("Não tem o corrência do período descristo");
                }
            }             
        }