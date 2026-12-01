#include "../include/lista.h"
#include <stdlib.h>
#include <stdio.h>

//inicializar
    void inicializar_listas_viatura(controle_lista_viatura_t *viatura){
        viatura->primeiro   = NULL;
        viatura->ultimo     = NULL;
    }
    void inicializar_listas_ocorrencia(controle_lista_ocorrencia_t *ocorrencia){
        ocorrencia->primeiro   = NULL;
        ocorrencia->ultimo     = NULL;
    }

//criar dados
    viatura_t criar_novo_viatura(){
        viatura_t v;

            printf("\n");
            printf("+----------------------------------------+\n");
            printf("|            NOVA VIATURA                |\n");
            printf("+----------------------------------------+\n\n");

            printf("Código da viatura-----------------------------: %i\n",v.id);

            printf("Tipo Carro(0) ou Moto(1)----------------------: ");
            scanf("%i",&v.tipo);
            if(v.tipo>1 ){
                v.tipo=1;
            }else if(v.tipo<0){
                v.tipo=0;
            }
            getchar();

            printf("Fabricante----------------: ");
            fgets(v.fabricante,T_STR,stdin);
            formatar_string(v.fabricante);

            printf("Ano de Fabricação-----------------------------: ");
            scanf("%i",&v.ano_fabricacao);
            getchar();

            printf("Modelo: ");
            fgets(v.modelo,T_STR,stdin);
            formatar_string(v.modelo);

            printf("Valor de Aquisição----------------------------: ");
            scanf("%f",&v.valor_aquisicao);
            getchar();

            printf("Situação--------------------------------------: ativo");
            v.situacao = 1;

            return v;
    }

    ocorrencia_t criar_novo_ocorrencia(){
        ocorrencia_t o;
            printf("\n");
            printf("+----------------------------------------+\n");
            printf("|          NOVA OCORRÊNCIA               |\n");
            printf("+----------------------------------------+\n\n");

            printf("Código da Ocorrência---------: %i\n",v.id);

            printf("Tipo-------------------------: ");
            fgets(o.tipo,T_STR,stdin);
            formatar_string(o.tipo);
            
            printf("Nome do Relator--------------: ");
            fgets(o.nome_do_relator,T_STR,stdin);
            formatar_string(o.nome_do_relator);

            printf("Status-----------------------: Pendente\n");
            o.status_da_ocorrencia = 0;

            printf("Viatura----------------------: Não possui viatura atrelada\n");

            printf("Data (DD/MM/AAAA)------------: ");
            scanf("%i/%i/%i",&o.data_ocorrencia.dia, &o.data_ocorrencia.mes, &o.data_ocorrencia.ano);
            getchar();
            o.data_ocorrencia = formatar_data(o.data_ocorrencia);

            return o;
    }

//criar nó
    no_viatura_t *criar_novo_no_viatura(viatura_t viatura){
        no_viatura_t *novo_no = NULL;

        novo_no= malloc(sizeof(no_viatura_t));

        novo_no->viatura = viatura;
        novo_no->ultimo  = NULL;

        return novo_no;
    }
    no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia){
        no_ocorrencia_t *novo_no = NULL;

        novo_no= malloc(sizeof(no_ocorrencia_t));

        novo_no->ocorrencia = ocorrencia;
        novo_no->ultimo     = NULL;

        return novo_no;
    }

//incerir na lista
    void incerir_no_lista_viatura(controle_lista_viatura_t *controle, no_viatura_t *no_viatura){
        if (!controle->primeiro && !controle->ultimo){
            controle->primeiro = controle->ultimo = no_viatura;
        }else{
            controle->ultimo->prox = no_viatura;
            controle->ultimo = no_viatura;
        }
    }
    void incerir_no_lista_ocorrencia(controle_lista_ocorrencia_t *controle, no_ocorrencia_t *no_ocorrencia){
        if (!controle->primeiro && !controle->ultimo){
            controle->primeiro = controle->ultimo = no_ocorrencia;
        }else{
            controle->ultimo->prox = no_ocorrencia;
            controle->ultimo = no_ocorrencia;
        }
    }
