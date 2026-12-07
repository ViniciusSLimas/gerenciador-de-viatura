#include "../include/tipos.h"
#include "../include/utils.h"
#include "../include/relatorios.h"
#include "../include/menu.h"
#include "../include/lista.h"
#include "../include/consutar.h"
#include "../include/arquivos.h"
#include "../include/acoes.h"



int main(){

    controle_lista_viatura_t lista_viatura;
    controle_lista_ocorrencia_t lista_ocorrencia;

    inicializar_listas_viatura(&lista_viatura);
    inicializar_listas_ocorrencia(&lista_ocorrencia);

    //variaveis
        int opc_principal,opc_v,opc_o,opc_a;
        string v_modelo,o_tipo;
        no_viatura_t *viatura=NULL;
        no_ocorrencia_t *ocorrencia=NULL;
        uint8_t v_id,o_id,qtd_v,qtd_o;


    //ler dados


    do{
        opc_principal=menu();

        switch(opc_principal){

            case 1:
                do{
                    opc_v=menu_viatura();

                    switch(opc_principal){

                        case 1:
                            incerir_no_lista_ocorrencia(&lista_viatura, criar_novo_no_viatura(criar_novo_viatura(qtd_v)));
                            qtd_v=qtd_v+1;
                        break;
                        case 2:
                            lista_viaturas(lista_viatura.primeiro);
                        break;
                        case 3:
                            viatura=localizar_viatura_ativa(lista_viatura.primeiro);
                            if(!viatura){
                                printf("Não tem viatura ativa");
                                break;
                            }else{
                                mostrar_dados_viatura(viatura->viatura);
                            }
                        break;
                        case 4:
                            printf("Qual o modelo que sera procurando: ");
                            fgets(v_modelo,T_STR,stdin);
                            formatar_string(v_modelo);
                            lista_viaturas_modelo(v_modelo,lista_viatura.primeiro);

                        break;
                        case 5:
                            printf("Qual o codigo da viatura que rera desativada:");
                            scanf("%hhu",&o_id);
                            #if LOCALIZAR_RECURSIVO==ON 
                                viatura=localizar_viatura_id_recursiva(o_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de codigo %hhu não existe. \n");
                                    break;
                                }
                            #else{
                                viatura=localizar_viatura_id(o_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de codigo %hhu não existe. \n");
                                    break;    
                                }
                            }
                            #endif
                            viatura->viatura.situacao=0;

                        break;
                        case 6:
                            printf("Qual o codigo da viatura:");
                            scanf("%hhu",&v_id);
                            #if LOCALIZAR_RECURSIVO==ON 
                                viatura=localizar_viatura_id_recursiva(o_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de codigo %hhu não existe. \n");
                                    break;
                                }
                            #else{
                                viatura=localizar_viatura_id(v_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de codigo %hhu não existe. \n");
                                    break;    
                                }
                            }
                            #endif
                            mostrar_dados_viaturas(viatura->viatura,stdout);

                        break;
                        case 7:
                            printf("Diga o codigo viatura que sera escluida: ");
                            scanf("%hhu",&v_id);
                            excluir_viatura(v_id,lista_viatura);

                        break;
                    }
                }
            break;

            case 2:
                do{
                    opc_o=menu_ocorrencia();

                    switch(opc_principal){

                        case 1:
                            incerir_no_lista_ocorrencia(lista_ocorrencia, criar_novo_no_ocorrencia(criar_novo_ocorrencia(qtd_o)));
                            qtd_o=qtd_o+1;
                        
                        break;
                        case 2:
                            lista_ocorrencia(lista_ocorrencia.primeiro);

                        break;
                        case 3:
                            listar_ocorrencia_status(1,lista_ocorrencia.primeiro);

                        break;
                        case 4:
                            listar_ocorrencia_status(0,lista_ocorrencia.primeiro);

                        break;
                        case 5:
                            printf("Qual o codigo da ocorrencia:");
                            scanf("%hhu",&o_id);
                            #if LOCALIZAR_RECURSIVO==ON 
                                ocorrencia=localizar_ocorrencia_id_recursiva(o_id,lista_ocorrencia.primeiro);
                                if(!ocorrencia){
                                    printf("A ocorrencia de codigo %hhu não existe. \n");
                                    break;
                                }
                            #else{
                                ocorrencia=localizar_ocorrencia_id(o_id,lista_ocorrencia.primeiro);
                                if(!ocorrencia){
                                    printf("A ocorrencia de codigo %hhu não existe. \n");
                                    break;    
                                }
                            }
                            #endif
                            mostrar_dados_ocorrencia(ocorrencia->ocorrencia,stdout);


                        break;
                        case 6:
                            printf("Qual o tipo de ocorrencia que esta procurando: ");
                            fgets(o_tipo,T_STR,stdin);
                            formatar_string(o_tipo);
                            listar_ocorrencia_tipo(o_tipo,lista_ocorrencia.primeiro);

                        break;
                        case 7:
                            printf("qual o codigo da ocorrencia que quer excluir: ");
                            scanf("%hhu",o_id);
                            excluir_ocorrencia(o_id,lista_ocorrecia);
                        break;
                    }
                }
            break;

            case 3:
                do{
                    opc_a=menu_atender();

                    switch(opc_principal){

                        case 1:
                            printf("Qual o codigo ocorrencia que vai ser atendida: ");
                            scanf("%hhu",&o_id);
                            atender_ocorrencia_pendente(o_id,lista_ocorrecia.primeiro,lista_viatura.primeiro);
                        
                        break;
                        case 2:
                            printf("Digite o codigo da viatura que esta procurando: ");
                            scanf("%hhu",&v_id);
                            lista_ocorrencia_viatura(v_id,lista_ocorrecia.primeiro);

                        break;
                        case 3:
                            printf("Digite o tipo de ocorrecia que esta procurando: ");
                            fgets(o_tipo,T_STR,stdin);
                            formatar_data(o.tipo);
                            lista_ocorrencia_tipo(o_tipo,lista_ocorrecia);

                        break;
                        case 4:
                            do{
                                printf("Digite a data de início do período procurado: ");
                                scanf("%i/%i/%i",&d_1.dia,&d_1.mes,&d_1.ano);
                                getchar();
                                d_1=formatar_data(d_1);
                            
                                printf("Digite a data de fim do período procurado: ");
                                scanf("%i/%i/%i",&d_2.dia,&d_2.mes,&d_2.ano);
                                getchar();
                                d_2=formatar_data(d_2);

                                if(comparar_data(d_1,d_2)<=0){
                                    if(comparar_data(d_1,d_2)==0){
                                        printf("O que foi descrito é uma data específica (pois os dois são iguais) é isso que quer? Sim(1) ou Não(0) :");
                                        scanf("%i",&tudo_certo);
                                    }else{
                                        printf("Por favor digite as datas novamente.\n");
                                    }
                                }   else{
                                        tudo_certo=1;
                                    }
                                } while(tudo_certo != 1);

                                for(int i=0;i<qtd_ocorrencias;i++){
                                    if(comparar_data(ocorrencias[i].data_ocorrencia,d_1)>0 && comparar_data(ocorrencias[i].data_ocorrencia,d_2)<0){
                                        monstrar_dados_ocorrencia(ocorrencias[i]);
                                    } else{
                                        printf("Não tem ocorrência no período descrito.\n");
                                    }
                                }
                            break;
                        }
                    }
                }
            break;
        }
    }