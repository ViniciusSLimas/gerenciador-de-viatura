#include "../include/tipos.h"
#include "../include/relatorios.h"



//mostrar dados
    void mostrar_dados_viatura(viatura_t viatura, FILE *fp){
        printf("Código da viatura---------: %i\n",viatura.codigo_da_viatura);

        if(viatura.tipo==0){
            printf("Tipo----------------------: CARRO\n");
        }else{
            printf("Tipo----------------------: MOTO\n");
        }
                
        printf("Fabricante----------------: %s\n",viatura..fabricante);

        printf("Modelo--------------------: %s\n",viatura..modelo);

        printf("Ano_fabricação------------: %i\n",viatura..ano_fabricacao);

        printf("Valor_aquisição-----------: %.2f\n",viatura..valor_aquisicao);

        if(viatura.situacao == 1){
            printf("Situação------------------: ATIVO\n");
        } else {
            printf("Situação------------------: INATIVO\n");
        } 
        printf("\n\n");
    }

    void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp){
        printf("Código---------------: %i\n",o.codigo_da_ocorrencia);

        printf("Tipo-----------------: %s\n",o.tipo);
            
        printf("Relator--------------: %s\n",o.nome_do_relator);
        if(o.status_da_ocorrencia==0){   
            printf("Status---------------: Pendente\n");
        } else {
            printf("Status---------------: Atendida\n");
        }
        if(o.codigo_da_viatura!=0){   
            printf("Viatura--------------: %i\n",o.codigo_da_viatura);
        } else {
            printf("Viatura--------------: Não possui viatura atrelada\n");
        }
        printf("Data-----------------: %hhu/%hhu/%hhu\n",o.data_ocorrencia.dia, o.data_ocorrencia.mes, o.data_ocorrencia.ano);
        printf("\n\n");
    }

//relatoris
    //viatura
        void lista_viaturas(no_viatura_t *lista){
            While (lista){
                mostrar_dados_viatura(lista->viatura,stdout);
                lista=lista->prox;   
            }
        }

        void lista_viaturas_modelo(string str,no_viatura_t *lista){
            for(lista;lista !=NULL;lista=lista->prox){
                if(strcmp(str,lista->viatura.modelo)){
                    mostrar_dados_viatura(lista->viatura,stdout);
                }
            }
        }

        void lista_viaturas_ativos(no_viatura_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(1==lista->viatura.status){
                    mostrar_dados_viatura(lista->viatura,stdout);
                }
            }
        }
    
    //ocorrencia
        void lista_ocorrencia(no_ocorrencia_t *lista){
            While (lista){
                mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                lista=lista->prox;   
            }
        }

        void lista_ocorrencia_tipo(string str,no_ocorrencia_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(srtcmp(lista->ocorrencia.tipo,str)==0){
                    mostrar_dados_viatura(lista->ocorrencia,stdout);
                }
            }
        }

        void lista_ocorrencia_status(bool status, no_ocorrencia_t *lista){
            for (lista;lista !=NULL;lista=lista->prox){
                if(status==lista->ocorrencia.status_da_ocorrencia){
                    mostrar_dados_viatura(lista->ocorrencia,stdout);
                }
            }
        }

        void lista_ocorrencia_viatura(uint8_t codigo, no_ocorrencia_t *lista){
            for (lista; lista != NULL; lista=lista->prox){
                if(codigo==lista->ocorrencia.codigo_da_viatura){
                    mostrar_dados_ocorrencia(lista->ocorrencia,stdout);
                }
            }        
        }

