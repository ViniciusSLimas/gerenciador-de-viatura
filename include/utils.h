#ifndef UTILS_H
#define UTILS_H

#include "tipos.h"

void limpar_tela();
int comparar_data(struct data d1,struct data d2);
struct data formatar_data(struct data d);
void formatar_string(string str);
void mostrar_mensagem(char *mensagem);

#endif