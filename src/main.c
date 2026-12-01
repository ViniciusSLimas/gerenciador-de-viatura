#include "../include/tipos.h"



int main(){

    controle_lista_viatura_t lista_viatura;
    controle_lista_ocorrencia_t lista_ocorrencia;

    //menus
    int opc_principal,opc_v,opc_o,opc_a;


    do{
        opc_principal=menu();

        switch(opc_principal){

            case 1:
                do{
                    opc_v=menu_viatura();

                    switch(opc_principal){

                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                        case 5:
                        break;
                        case 6:
                        break;
                    }
                }
            break;

            case 2:
                do{
                    opc_o=menu_ocorrencia();

                    switch(opc_principal){

                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                        case 5:
                        break;
                        case 6:
                        break;
                    }
                }
            break;

            case 3:
                do{
                    opc_a=menu_atender();

                    switch(opc_principal){

                        case 1:
                        break;
                        case 2:
                        break;
                        case 3:
                        break;
                        case 4:
                        break;
                    }
                }
            break;
        }
    }
}