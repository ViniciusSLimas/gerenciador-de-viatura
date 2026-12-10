#include "../include/tipos.h"
#include "../include/utils.h"
#include "../include/relatorios.h"
#include "../include/menu.h"
#include "../include/lista.h"
#include "../include/consultar.h"
#include "../include/arquivos.h"
#include "../include/acoes.h"
#include "../include/conf.h"



int main(){

    controle_lista_viatura_t lista_viatura;
    controle_lista_ocorrencia_t lista_ocorrencia;

    inicializar_listas_viatura(&lista_viatura);
    inicializar_listas_ocorrencia(&lista_ocorrencia);

    //variaveis
        int opc_principal,opc_v,opc_o,opc_a,opc_e;
        string v_modelo,o_tipo;
        no_viatura_t *viatura=NULL;
        no_ocorrencia_t *ocorrencia=NULL;
        uint8_t v_id,o_id,qtd_v,qtd_o;


    //ler dados
    ler_dados_viatura(&lista_viatura);
    ler_dados_ocorrencia(&lista_ocorrencia);

    if(lista_viatura.ultimo != NULL){
        qtd_v=lista_viatura.ultimo->viatura.id;
    }else{
        qtd_v=0;
    }

    if(lista_ocorrencia.ultimo != NULL){
        qtd_o=lista_ocorrencia.ultimo->ocorrencia.id;
    }else{
        qtd_o=0;
    }
    do{
        limpar_tela();
        opc_principal=menu();

        switch(opc_principal){
            case 1:
                do{
                    limpar_tela();
                    opc_v=menu_viatura();

                    switch(opc_v){

                        case 1:
                            inserir_no_lista_viatura(&lista_viatura, criar_novo_no_viatura(criar_novo_viatura(qtd_v)));
                            qtd_v=qtd_v+1;
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                            getchar();
                        break;
                        case 2:
                            listar_viaturas(lista_viatura.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                        break;
                        case 3:
                            listar_viaturas_ativos(lista_viatura.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                        break;
                        case 4:
                            printf("Qual o modelo que sera procurando: ");
                            fgets(v_modelo,T_STR,stdin);
                            formatar_string(v_modelo);
                            listar_viaturas_modelo(v_modelo,lista_viatura.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 5:
                            printf("Qual o código da viatura que sera desativada:");
                            scanf("%hhu",&v_id);
                            getchar();
                            #if LOCALIZAR_RECURSIVO==ON 
                                viatura=localizar_viatura_id_recursiva(v_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de código %hhu não existe. \n",v_id);
                                    break;
                                }
                            #else
                                viatura=localizar_viatura_id(v_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de código %hhu não existe. \n",v_id);
                                    break;   
                                }
                            
                            #endif
                            viatura->viatura.situacao=0;
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 6:
                            printf("Qual o código da viatura:");
                            scanf("%hhu",&v_id);
                            getchar();
                            #if LOCALIZAR_RECURSIVO==ON 
                                viatura=localizar_viatura_id_recursiva(v_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de código %hhu não existe. \n",v_id);
                                    break;
                                }
                            #else
                                viatura=localizar_viatura_id(v_id,lista_viatura.primeiro);
                                if(!viatura){
                                    printf("A viatura de código %hhu não existe. \n",v_id);
                                    break;    
                                }
                            
                            #endif
                            mostrar_dados_viatura(viatura->viatura,stdout);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 7:
                            printf("Diga o código viatura que sera excluida: ");
                            scanf("%hhu",&v_id);
                            getchar();
                            excluir_viatura(v_id,&lista_viatura,&lista_ocorrencia);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                    }
                }while(opc_v!=0);
            break;

            case 2:
                do{
                    limpar_tela();
                    opc_o=menu_ocorrencia();

                    switch(opc_o){

                        case 1:
                            inserir_no_lista_ocorrencia(&lista_ocorrencia, criar_novo_no_ocorrencia(criar_novo_ocorrencia(qtd_o)));
                            qtd_o=qtd_o+1;
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                        
                        break;
                        case 2:
                            listar_ocorrencia(lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 3:
                            listar_ocorrencia_status(1,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 4:
                            listar_ocorrencia_status(0,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 5:
                            printf("Qual o código da ocorrencia:");
                            scanf("%hhu",&o_id);
                            getchar();
                            #if LOCALIZAR_RECURSIVO==ON 
                                ocorrencia=localizar_ocorrencia_id_recursiva(o_id,lista_ocorrencia.primeiro);
                                if(!ocorrencia){
                                    printf("A ocorrência de código %hhu não existe. \n",o_id);
                                    break;
                                }
                            #else
                                ocorrencia=localizar_ocorrencia_id(o_id,lista_ocorrencia.primeiro);
                                if(!ocorrencia){
                                    printf("A ocorrencia de código %hhu não existe. \n",o_id);
                                    break;    
                                }
                            
                            #endif
                            mostrar_dados_ocorrencia(ocorrencia->ocorrencia,stdout);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");


                        break;
                        case 6:
                            printf("Qual o tipo de ocorrencia que esta procurando: ");
                            fgets(o_tipo,T_STR,stdin);
                            getchar();
                            formatar_string(o_tipo);
                            listar_ocorrencia_tipo(o_tipo,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 7:
                            printf("qual o código da ocorrencia que quer excluir: ");
                            scanf("%hhu",&o_id);
                            getchar();
                            excluir_ocorrencia(o_id,&lista_ocorrencia);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                    }
                }while(opc_o != 0);
            break;

            case 3:
                do{
                    limpar_tela();
                    opc_a=menu_atender();

                    switch(opc_a){

                        case 1:
                            printf("Qual o código ocorrencia que vai ser atendida: ");
                            scanf("%hhu",&o_id);
                            getchar();
                            atender_ocorrencia_pendente(o_id,lista_ocorrencia.primeiro,lista_viatura.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                        
                        break;
                        case 2:
                            printf("Digite o código da viatura que esta procurando: ");
                            scanf("%hhu",&v_id);
                            getchar();
                            listar_ocorrencia_viatura(v_id,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 3:
                            printf("Digite o tipo de ocorrencia que esta procurando: ");
                            fgets(o_tipo,T_STR,stdin);
                            formatar_string(o_tipo);
                            listar_ocorrencia_tipo(o_tipo,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");

                        break;
                        case 4:
                        data_t d_1,d_2;
                                int certo;
                            do{
                                
                                printf("Digite a data de início do período procurado: ");
                                scanf("%hhu/%hhu/%hhu",&d_1.dia,&d_1.mes,&d_1.ano);
                                getchar();
                                d_1=formatar_data(d_1);
                            
                                printf("Digite a data de fim do período procurado: ");
                                scanf("%hhu/%hhu/%hhu",&d_2.dia,&d_2.mes,&d_2.ano);
                                getchar();
                                d_2=formatar_data(d_2);

                                if(comparar_data(d_1,d_2)>=0){
                                    if(comparar_data(d_1,d_2)==0){
                                        printf("O que foi descrito é uma data específica (pois os dois são iguais) é isso que quer? Sim(1) ou Não(0) :");
                                        scanf("%i",&certo);
                                        if(certo>=1){
                                            certo=1;
                                        }else{
                                            certo=0;
                                        }
                                    }else{
                                        printf("Por favor digite as datas novamente.\n");
                                    }
                                    }else{
                                        certo=1;
                                    }
                            } while(certo != 1);

                            listar_ocorrencia_data(d_1,d_2,lista_ocorrencia.primeiro);
                            mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                        break;
                    }
                }while(opc_a !=0);
        break;
                
            case 4:
               do{ limpar_tela();
                opc_e=menu_exportar();

                switch (opc_e){
                    case 1:
                        exportar_dados_ocorrencia_csv(lista_ocorrencia.primeiro);
                        exportar_dados_viatura_csv(lista_viatura.primeiro);
                        mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                    break;

                    case 2:
                        exportar_dados_ocorrencia_html(lista_ocorrencia.primeiro);
                        exportar_dados_viatura_html(lista_viatura.primeiro);
                        mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                    break;

                    case 3:
                        exportar_dados_ocorrencia_txt(lista_ocorrencia.primeiro);
                        exportar_dados_viatura_txt(lista_viatura.primeiro);
                        mostrar_mensagem("PRESSIONE ENTER PARA CONTINUAR");
                    break;
                }
            
            }while(opc_e != 0);
            break;
        } 
    }while(opc_principal !=0);

        //Salvar dados
        salvar_dados_ocorrencia(lista_ocorrencia.primeiro);
        salvar_dados_viatura(lista_viatura.primeiro);

        return 0;
    }