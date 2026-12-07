#include "../include/arquivos.h"
#include "../include/tipos.h"
#include "../include/lista.h"
#include "../include/relatorios.h"
#include "../include/conf.h"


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
    void exportar_dados_viatura_csv(no_viatura_t *lista){
        FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

        fprintf(fp, "ID viatura; Tipo; Fabriante; Modelo; Ano Fabriante; Valor Aquisição; Sistução\n");

        while(lista){
            fprintf(fp, "%hhu;",lista->viatura.id);
            fprintf(fp, "%s",lista->viatura.tipo ? "CARRO": "MOTO");
            fprintf(fp, "%s;",lista->viatura.fabricante);
            fprintf(fp, "%s;",lista->viatura.modelo);
            fprintf(fp, "%i;",lista->viatura.ano_fabricacao);
            fprintf(fp, "%.2f;",lista->viatura.valor_aquisicao);
            fprintf(fp, "%i;",lista->viatura.situacao);
        }

        fclose(fp);    
    }

    void exportar_dados_viatura_txt(no_viatura_t *lista){
        FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

        while(lista){
            mostrar_dados_viatura(lista->viatura, fp);
            lista=lista->prox;
        }

        fclose(fp);
    }

    void exportar_dados_viatura_html(no_viatura_t *lista){

        FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

        fprintf(fp, "<html>\n");
        fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
        fprintf(fp, "<body>\n");
        fprintf(fp, "<table border=\"1\">\n");

        fprintf(fp, "<thead>\n");
        fprintf(fp, "<tr>");
        fprintf(fp, "<th>ID</th>");
        fprintf(fp, "<th>TIPOh>");
        fprintf(fp, "<th>FABRICANTE</th>");
        fprintf(fp, "<th>MODELO</th>");
        fprintf(fp, "<th>ANO_FABRICALÇãO</th>");
        fprintf(fp, "<th>VALOR AQUISIÇãO</th>");
        fprintf(fp, "<th>SITUAÇO</th>");
        fprintf(fp, "</tr>\n");
        fprintf(fp, "</thead>\n");

        fprintf(fp, "<tbody>\n");

        while (lista) {

            fprintf(fp, "<tr>");

            fprintf(fp, "<td>%hhu</td>;",lista->viatura.id);
            fprintf(fp, "<td>%s</td>;",lista->viatura.tipo ? "CARRO":"MOTO");
            fprintf(fp, "<td>%s</td>;",lista->viatura.fabricante);
            fprintf(fp, "<td>%s</td>;",lista->viatura.modelo);
            fprintf(fp, "<td>%i</td>;",lista->viatura.ano_fabricacao);
            fprintf(fp, "<td>%.2f</td>;",lista->viatura.valor_aquisicao);
            fprintf(fp, "<td>%i</td>;",lista->viatura.situacao);

            fprintf(fp, "</tr>\n");

            lista = lista->prox;
        }

        fprintf(fp, "</tbody>\n");
        fprintf(fp, "</table>\n");
        fprintf(fp, "</body>\n");
        fprintf(fp, "</html>\n");
    
        fclose(fp);

    }

    void exportar_dados_ocorrencia_csv(no_ocorrencia_t *lista){
        FILE *fp=NULL;

        fp=fopen(OCORRENCIA_TXT, "w");

        if(!fp) return;

        fprintf(fp, "ID ocorrencia; Tipo; Data; Nome do relator; Status da Ocorrencia; Codigo da Vitura\n");

        while(lista){
            fprintf(fp, "%hhu;",lista->ocorrencia.id);
            fprintf(fp, "%s",lista->ocorrencia.tipo);
            fprintf(fp, "%hhu/%hhu/%hhu;",lista->ocorrencia.data_ocorrencia.dia,lista->ocorrencia.data_ocorrencia.mes,lista->ocorrencia.data_ocorrencia.ano);
            fprintf(fp, "%s;",lista->ocorrencia.nome_do_relator);
            fprintf(fp, "%i;",lista->ocorrencia.status_da_ocorrencia);
            fprintf(fp, "%hhu;",lista->ocorrencia.codigo_da_viatura);
        }

        fclose(fp);
    }

    void exportar_dados_ocorrencia_txt(no_ocorrencia_t *lista){
        FILE *fp=NULL;

        fp=fopen(OCORRENCIA_TXT, "w");

        if(!fp) return;

        while(lista){
            mostrar_dados_ocorrencia(lista->ocorrencia, fp);
            lista=lista->prox;
        }

        fclose(fp);
    }

    void exportar_dados_ocorrencia_html(no_ocorrencia_t *lista){
        FILE *fp=NULL;

        fp=fopen(OCORRENCIA_TXT, "w");

        if(!fp) return;

        fprintf(fp, "<html>\n");
        fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
        fprintf(fp, "<body>\n");
        fprintf(fp, "<table border=\"1\">\n");

        fprintf(fp, "<thead>\n");
        fprintf(fp, "<tr>");
        fprintf(fp, "<th>ID</th>");
        fprintf(fp, "<th>TIPO</th>");
        fprintf(fp, "<th>DATA</th>");
        fprintf(fp, "<th>NOME DO RELATOR</th>");
        fprintf(fp, "<th>STATUS DA OCORRENCIA</th>");
        fprintf(fp, "<th>CODIGO DA VIATURA</th>");
        fprintf(fp, "</tr>\n");
        fprintf(fp, "</thead>\n");

        fprintf(fp, "<tbody>\n");

        while (lista) {

            fprintf(fp, "<tr>");

            fprintf(fp, "<td>%hhu</td>;",lista->ocorrencia.id);
            fprintf(fp, "<td>%s</td>",lista->ocorrencia.tipo);
            fprintf(fp, "<td>%hhu/%hhu/%hhu</td>;",lista->ocorrencia.data_ocorrencia.dia,lista->ocorrencia.data_ocorrencia.mes,lista->ocorrencia.data_ocorrencia.ano);
            fprintf(fp, "<td>%s</td>;",lista->ocorrencia.nome_do_relator);
            fprintf(fp, "<td>%i</td>;",lista->ocorrencia.status_da_ocorrencia);
            fprintf(fp, "<td>%hhu</td>;",lista->ocorrencia.codigo_da_viatura);

            fprintf(fp, "</tr>\n");

            lista = lista->prox;
        }

        fprintf(fp, "</tbody>\n");
        fprintf(fp, "</table>\n");
        fprintf(fp, "</body>\n");
        fprintf(fp, "</html>\n");

        fclose(fp);
    }