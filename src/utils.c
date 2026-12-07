#include  "../include/utils.h"
#include  <stdlib.h>
#include  <string.h>
#include  <stdio.h>
#include  <ctype.h>

void limpar_tela(){
    system("clear");
}

int comparar_data(data_t d1,data_t d2){
            if(d2.ano==d1.ano && d2.mes==d1.mes && d2.dia==d1.dia){
                return 0;
            }
            if((d1.ano - d2.ano)<0 ){
                return -1;
                
            }else{
            if((d1.mes - d2.mes)<0){
                return -1;
                
            }else{
            if((d1.dia-d2.dia)<0){
                return -1;
                
            }
            else{ return 1;}}}
        }

data_t formatar_data(data_t d){
    int valido=0;
    int dias_validos;
    do{ 
        if (d.mes < 1 || d.mes > 12 || d.ano < 1) {
            valido = 0;
        } else {
            if (d.mes == 2) {
                if (d.ano % 400 == 0 ||
                    (d.ano % 4 == 0 && d.ano % 100 != 0)) {
                    dias_validos = 29;
                } else {
                    dias_validos = 28;
                }
            } else if (d.mes == 4 || d.mes == 6 || d.mes == 9 || d.mes == 11) {
                dias_validos = 30;
                } else {
                    dias_validos = 31;
            }
            if (d.dia >= 1 && d.dia <= dias_validos) {
                valido = 1;
            }else{
                valido=0;
            }
        }

        if (valido==0) {
                printf("\n");
                printf("+----------------------------------------+\n");
                printf("|          ERRO: DATA INVÁLIDA!          |\n");
                printf("+----------------------------------------+\n");
                printf("Lembre-se de colocar um dia entre 1 e %d, para o mês %i\n", dias_validos, d.mes);
                printf("e um mês entre 1 e 12.\n");
                printf("Use o formato DD/MM/AAAA.\n\n");
                printf("Data invalidas: %hhu/%hhu/%hhu\n",d.dia,d.mes,d.ano);
                printf("Digite a nova data: ");
                scanf("%hhu/%hhu/%hhu",&d.dia,&d.mes,&d.ano);
                getchar();
        }
    }while(valido!=1);
    return d;
}

void formatar_string(string str){
    for (int i = 0; i < strlen(str); i++) {
        str[i] = toupper(str[i]);
        if(str[i]=='\n'){
            str[i]='\0';
        }
    }
}

void mostrar_mensagem(char *mensagem){
    printf("\n*** %s ***\n",mensagem);
    getchar();
}
