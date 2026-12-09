#include "../include/arquivos.h"
#include "../include/tipos.h"
#include "../include/lista.h"
#include "../include/relatorios.h"
#include "../include/conf.h"


/* tipo: 0 = CARRO, 1 = MOTO | situacao: 1 = ATIVO | status: 0 = Pendente, 1 = Atendida */
static const char *texto_tipo(bool tipo){ return tipo ? "MOTO" : "CARRO"; }
static const char *texto_situacao(bool s){ return s ? "ATIVO" : "INATIVO"; }
static const char *texto_status(bool s){ return s ? "Atendida" : "Pendente"; }

//salvar
    void salvar_dados_viatura(no_viatura_t *viatura){
        
        FILE *fp=NULL;

        fp= fopen(ARQ_VIATURA, "wb");

        if(!fp) return;

        while(viatura){
            fwrite(&viatura->viatura, sizeof(viatura_t),1,fp);
            viatura=viatura->prox;
        }

        fclose(fp);

    }

    void salvar_dados_ocorrencia(no_ocorrencia_t *ocorrencia){

        FILE *fp=NULL;

        fp= fopen(ARQ_OCORRENCIA, "wb");

        if(!fp) return;

        while(ocorrencia){
            fwrite(&ocorrencia->ocorrencia, sizeof(ocorrencia_t),1,fp);
            ocorrencia=ocorrencia->prox;
        }

        fclose(fp);
    }

//ler
    void ler_dados_viatura(controle_lista_viatura_t *controle){
        FILE *fp=NULL;

        fp=fopen(ARQ_VIATURA, "rb");

        if (!fp)return;

        viatura_t novo_viatura;
        no_viatura_t *novo_no_viatura;

        while(!feof(fp)){
            fread(&novo_viatura,sizeof(viatura_t),1,fp);
            if (!feof(fp)){
                novo_no_viatura=criar_novo_no_viatura(novo_viatura);
                inserir_no_lista_viatura(controle,novo_no_viatura);
            }
        }

        fclose(fp);
    }

    void ler_dados_ocorrencia(controle_lista_ocorrencia_t *controle){
        FILE *fp=NULL;

        fp=fopen(ARQ_OCORRENCIA, "rb");

        if (!fp)return;

        ocorrencia_t novo_ocorrencia;
        no_ocorrencia_t *novo_no_ocorrencia;

        while(!feof(fp)){
            fread(&novo_ocorrencia,sizeof(ocorrencia_t),1,fp);
            if (!feof(fp)){
                novo_no_ocorrencia=criar_novo_no_ocorrencia(novo_ocorrencia);
                inserir_no_lista_ocorrencia(controle,novo_no_ocorrencia);
            }
        }

        fclose(fp);
    }

//exportar
    //---------------- VIATURA ----------------
    void exportar_dados_viatura_csv(no_viatura_t *lista){
        FILE *fp = fopen(VIATURA_CSV, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", VIATURA_CSV);
            return;
        }

        fprintf(fp, "ID viatura;Tipo;Fabricante;Modelo;Ano de fabricação;Valor de aquisição;Situação\n");

        while(lista){
            fprintf(fp, "%hhu;", lista->viatura.id);
            fprintf(fp, "%s;",   texto_tipo(lista->viatura.tipo));
            fprintf(fp, "%s;",   lista->viatura.fabricante);
            fprintf(fp, "%s;",   lista->viatura.modelo);
            fprintf(fp, "%i;",   lista->viatura.ano_fabricacao);
            fprintf(fp, "%.2f;", lista->viatura.valor_aquisicao);
            fprintf(fp, "%s\n",  texto_situacao(lista->viatura.situacao));

            lista = lista->prox;   /* faltava avançar: laço infinito */
        }

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio");
    }

    void exportar_dados_viatura_txt(no_viatura_t *lista){
        FILE *fp = fopen(VIATURA_TXT, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", VIATURA_TXT);
            return;
        }

        while(lista){
            mostrar_dados_viatura(lista->viatura, fp);
            lista = lista->prox;
        }

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio");
    }

    void exportar_dados_viatura_html(no_viatura_t *lista){
        FILE *fp = fopen(VIATURA_HTML, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", VIATURA_HTML);
            return;
        }

        fprintf(fp, "<html>\n");
        fprintf(fp, "<head><meta charset=\"UTF-8\"><title>Viaturas</title></head>\n");
        fprintf(fp, "<body>\n");
        fprintf(fp, "<table border=\"1\">\n");

        fprintf(fp, "<thead>\n");
        fprintf(fp, "<tr>");
        fprintf(fp, "<th>ID</th>");
        fprintf(fp, "<th>TIPO</th>");
        fprintf(fp, "<th>FABRICANTE</th>");
        fprintf(fp, "<th>MODELO</th>");
        fprintf(fp, "<th>ANO DE FABRICAÇÃO</th>");
        fprintf(fp, "<th>VALOR DE AQUISIÇÃO</th>");
        fprintf(fp, "<th>SITUAÇÃO</th>");
        fprintf(fp, "</tr>\n");
        fprintf(fp, "</thead>\n");

        fprintf(fp, "<tbody>\n");

        while(lista){
            fprintf(fp, "<tr>");
            fprintf(fp, "<td>%hhu</td>",   lista->viatura.id);
            fprintf(fp, "<td>%s</td>",     texto_tipo(lista->viatura.tipo));
            fprintf(fp, "<td>%s</td>",     lista->viatura.fabricante);
            fprintf(fp, "<td>%s</td>",     lista->viatura.modelo);
            fprintf(fp, "<td>%i</td>",     lista->viatura.ano_fabricacao);
            fprintf(fp, "<td>%.2f</td>",   lista->viatura.valor_aquisicao);
            fprintf(fp, "<td>%s</td>",     texto_situacao(lista->viatura.situacao));
            fprintf(fp, "</tr>\n");

            lista = lista->prox;
        }

        fprintf(fp, "</tbody>\n");
        fprintf(fp, "</table>\n");
        fprintf(fp, "</body>\n");
        fprintf(fp, "</html>\n");

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio");
    }

    //---------------- OCORRENCIA ----------------
    void exportar_dados_ocorrencia_csv(no_ocorrencia_t *lista){
        FILE *fp = fopen(OCORRENCIA_CSV, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", OCORRENCIA_CSV);
            return;
        }

        fprintf(fp, "ID ocorrencia;Tipo;Data;Nome do relator;Status;Código da viatura\n");

        while(lista){
            fprintf(fp, "%hhu;", lista->ocorrencia.id);
            fprintf(fp, "%s;",   lista->ocorrencia.tipo);
            fprintf(fp, "%hhu/%hhu/%hhu;",
                    lista->ocorrencia.data_ocorrencia.dia,
                    lista->ocorrencia.data_ocorrencia.mes,
                    lista->ocorrencia.data_ocorrencia.ano);
            fprintf(fp, "%s;",   lista->ocorrencia.nome_do_relator);
            fprintf(fp, "%s;",   texto_status(lista->ocorrencia.status_da_ocorrencia));
            fprintf(fp, "%hhu\n", lista->ocorrencia.codigo_da_viatura);

            lista = lista->prox;   /* faltava avançar: laço infinito */
        }

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio");
    }

    void exportar_dados_ocorrencia_txt(no_ocorrencia_t *lista){
        FILE *fp = fopen(OCORRENCIA_TXT, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", OCORRENCIA_TXT);
            return;
        }

        while(lista){
            mostrar_dados_ocorrencia(lista->ocorrencia, fp);
            lista = lista->prox;
        }

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio");
    }

    void exportar_dados_ocorrencia_html(no_ocorrencia_t *lista){
        FILE *fp = fopen(OCORRENCIA_HTML, "w");

        if(!fp){
            printf("Nao foi possivel criar o arquivo %s\n", OCORRENCIA_HTML);
            return;
        }

        fprintf(fp, "<html>\n");
        fprintf(fp, "<head><meta charset=\"UTF-8\"><title>Ocorrências</title></head>\n");
        fprintf(fp, "<body>\n");
        fprintf(fp, "<table border=\"1\">\n");

        fprintf(fp, "<thead>\n");
        fprintf(fp, "<tr>");
        fprintf(fp, "<th>ID</th>");
        fprintf(fp, "<th>TIPO</th>");
        fprintf(fp, "<th>DATA</th>");
        fprintf(fp, "<th>NOME DO RELATOR</th>");
        fprintf(fp, "<th>STATUS</th>");
        fprintf(fp, "<th>CÓDIGO DA VIATURA</th>");
        fprintf(fp, "</tr>\n");
        fprintf(fp, "</thead>\n");

        fprintf(fp, "<tbody>\n");

        while(lista){
            fprintf(fp, "<tr>");
            fprintf(fp, "<td>%hhu</td>", lista->ocorrencia.id);
            fprintf(fp, "<td>%s</td>",   lista->ocorrencia.tipo);
            fprintf(fp, "<td>%hhu/%hhu/%hhu</td>",
                    lista->ocorrencia.data_ocorrencia.dia,
                    lista->ocorrencia.data_ocorrencia.mes,
                    lista->ocorrencia.data_ocorrencia.ano);
            fprintf(fp, "<td>%s</td>",   lista->ocorrencia.nome_do_relator);
            fprintf(fp, "<td>%s</td>",   texto_status(lista->ocorrencia.status_da_ocorrencia));
            fprintf(fp, "<td>%hhu</td>", lista->ocorrencia.codigo_da_viatura);
            fprintf(fp, "</tr>\n");

            lista = lista->prox;
        }

        fprintf(fp, "</tbody>\n");
        fprintf(fp, "</table>\n");
        fprintf(fp, "</body>\n");
        fprintf(fp, "</html>\n");

        fclose(fp);

        printf("Aquivo criado, esta na pasta relatorio\n");
    }