#include "../include/menu.h"
#include <stdio.h>

int menu(){
    int opc;
    printf("\n");
    printf("+----------------------------------------+\n");
    printf("|             MENU PRINCIPAL             |\n");
    printf("+----------------------------------------+\n");
    printf("|                                        |\n");
    printf("|   [1]  Gerenciar Viaturas              |\n");
    printf("|   [2]  Gerenciar Ocorrências           |\n");
    printf("|   [3]  Atender Ocorrências             |\n");
    printf("|   [4]  Exportar                        |\n");
    printf("|   [0]  Sair                            |\n");            
    printf("|                                        |\n");
    printf("+----------------------------------------+\n");
    printf("Digite uma opção: ");
    scanf("%i", &opc);
    getchar();
    
    return opc;
}

int menu_viatura(){
    int opc;
    printf("\n");
    printf("+----------------------------------------+\n");
    printf("|               MENU DE FROTA            |\n");
    printf("+----------------------------------------+\n");
    printf("|                                        |\n");
    printf("|   [1]  Incluir Nova Viatura            |\n");
    printf("|   [2]  Listar Todas as Viaturas        |\n");
    printf("|   [3]  Listar Viaturas Ativas          |\n");
    printf("|   [4]  Listar Viaturas por Modelo      |\n");
    printf("|   [5]  Dar Baixa em uma Viatura        |\n");
    printf("|   [6]  Consultar Viatura pelo Código   |\n");
    printf("|   [7]  Excluir viatura                 |\n");
    printf("|   [0]  Voltar                          |\n");
    printf("|                                        |\n");
    printf("+----------------------------------------+\n");
    printf("Digite uma opção: ");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_ocorrencia(){
    int opc;       
    printf("\n");
    printf("+----------------------------------------+\n");
    printf("|          MENU DE OCORRÊNCIAS           |\n");
    printf("+----------------------------------------+\n");
    printf("|                                        |\n");
    printf("|   [1]  Incluir Nova Ocorrência         |\n");
    printf("|   [2]  Listar Todas as Ocorrências     |\n");
    printf("|   [3]  Listar Ocorrências Atendidas    |\n");
    printf("|   [4]  Listar Ocorrências Pendentes    |\n");
    printf("|   [5]  Consultar Ocorrência por Código |\n");
    printf("|   [6]  Consultar Ocorrência por Tipo   |\n");
    printf("|   [7]  Excluir Ocorência               |\n");
    printf("|   [0]  Voltar                          |\n");
    printf("|                                        |\n");
    printf("+----------------------------------------+\n");
    printf("Digite uma opção: ");
    scanf("%i", &opc);
    getchar();
    return opc;
}

int menu_atender(){
    int opc;            
    printf("\n");
    printf("+----------------------------------------+\n");
    printf("|          MENU DE ATENDIMENTO           |\n");
    printf("+----------------------------------------+\n");
    printf("|                                        |\n");
    printf("|   [1]  Atender Ocorrência Pendente     |\n");
    printf("|   [2]  Listar Atendidas por Viatura    |\n");
    printf("|   [3]  Listar Ocorrências por Tipo     |\n");
    printf("|   [4]  Listar por Intervalo de Data    |\n");
    printf("|   [0]  Voltar                          |\n");
    printf("|                                        |\n");
    printf("+----------------------------------------+\n");
    printf("Digite uma opção: ");
    scanf("%d", &opc);
    getchar();

    return opc;
}

int menu_exportar(){
    int opc;            
    printf("\n");
    printf("+----------------------------------------+\n");
    printf("|             MENU DE EXPORTAR           |\n");
    printf("+----------------------------------------+\n");
    printf("|                                        |\n");
    printf("|   [1]  Exportar Para CSV               |\n");
    printf("|   [2]  Exportar Para HTML              |\n");
    printf("|   [3]  Exportar para TXT               |\n");
    printf("|   [0]  Voltar                          |\n");
    printf("|                                        |\n");
    printf("+----------------------------------------+\n");
    printf("Digite uma opção: ");
    scanf("%d", &opc);
    getchar();

    return opc;
}