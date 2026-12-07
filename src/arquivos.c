#include "../include/tipos.h"
#include "../include/lista.h"
#include "../include/relatorios.h"


//salvar
    void salvar_dados_viaturas(no_viatura_t *viatura){
        
        FILE *fp=NULL;

        fp= fopen(ARQ_VIATURA, "wb");

        if(!fp) return;

        While(viatura){
            fwrite(&peixe->peixe, sizeof(viatura_t),1,fp);
            viatura=viatura->prox;
        }

        fclose(fp);

    }

    void salvar_dados_ocorrencias(no_ocorrencia_t *ocorrencia){

        FILE *fp=NULL;

        fp= fopen(ARQ_OCORRENCIA, "wb");

        if(!fp) return;

        While(ocorrencia){
            fwrite(&peixe->peixe, sizeof(ocorrencia_t),1,fp);
            ocorrencia=ocorrencia->prox;
        }

        fclose(fp);
    }

//ler
    void ler_dados_viaturas(controle_lista_viatura_t *controle){
        FILE *fp=NULL;

        fp=fopen(ARQ_VIATURA, "rb");

        if (!fp)return;

        viatura_t novo_viatura;
        no_viatura_t *novo_no_viatura;

        while(!feof(fp)){
            fread(&novo_viatura,sizeof(viatura_t),1,fp);
            if (!feof(fp)){
                novo_no_viatura=criar_novo_no_viatura(novo_peixe);
                incerir_no_lista_viatura(controle,novo_no_viatura);
            }
        }

        fclose(fp);
    }

    void ler_dados_ocorrencias(controle_lista_ocorrencia_t *controle){
        FILE *fp=NULL;

        fp=fopen(ARQ_OCORRENCIA, "rb");

        if (!fp)return;

        ocorrencias_t novo_ocorrencias;
        no_ocorrencias_t *novo_no_ocorrencias;

        while(!feof(fp)){
            fread(&novo_ocorrencias,sizeof(ocorrencias_t),1,fp);
            if (!feof(fp)){
                novo_no_ocorrencias=criar_novo_no_ocorrencias(novo_peixe);
                incerir_no_lista_ocorrencias(controle,novo_no_ocorrencias);
            }
        }

        fclose(fp);
    }

//exportar
    void exportar_dados_viaturas_csv(no_viatura_t *lista){
        FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

        fprintf(fp, "ID viatura; Tipo; Fabriante; Modelo; Ano Fabriante; Valor Aquisição; Sistução\n");

        while(lista){
            fprintf(fp, "%hhu;",lista->viatura.id);
            fprintf(fp, if(1){"CARRO"}else{"MOTO"},lista->viatura.tipo);
            fprintf(fp, "%s;",lista->viatura.fabricante);
            fprintf(fp, "%s;",lista->viatura.modelo);
            fprintf(fp, "%i;",lista->viatura.ano_fabricacao);
            fprintf(fp, "%.2f;",lista->viatura.valor_aquisicao);
            fprintf(fp, "%i;",lista->viatura.situacao);
        }

        fclose(fp);    
    }

    void exportar_dados_viaturas_txt(no_viatura_t *lista){
        FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

        while(lista){
            mostrar_dados_viatura(lista->viatura, fp);
            lista=lista->prox;
        }

        fclose(fp);
    }

    void exportar_dados_viaturas_html(no_ocorrencia_t *lista){

         FILE *fp=NULL;

        fp=fopen(VIATURA_TXT, "w");

        if(!fp) return;

            printf(fp, "<html>\n");
        fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
        fprintf(fp, "<body>\n");
        fprintf(fp, "<table border=\"1\">\n");

        fprintf(fp, "<thead>\n");
        fprintf(fp, "<tr>");
        fprintf(fp, "<th>ID</th>");
        fprintf(fp, "<th>Espécie</th>");
        fprintf(fp, "<th>Estoque</th>");
        fprintf(fp, "<th>Valor Unitário</th>");
        fprintf(fp, "</tr>\n");
        fprintf(fp, "</thead>\n");

        fprintf(fp, "<tbody>\n");

        while (lista) {

           fprintf(fp, "<tr>");

            fprintf(fp, "<td>%hhu</td>", lista->peixe.id);
            fprintf(fp, "<td>%s</td>", lista->peixe.especie);
            fprintf(fp, "<td>%.2f</td>", lista->peixe.qtd_estoque);
            fprintf(fp, "<td>%.2f</td>", lista->peixe.vlr_unitario);

            fprintf(fp, "</tr>\n");

            lista = lista->prox;
        }

        fprintf(fp, "</tbody>\n");
        fprintf(fp, "</table>\n");
        fprintf(fp, "</body>\n");
        fprintf(fp, "</html>\n");
    
        fclose(fp);

    }

    void exportar_dados_ocorrencia_csv(no_viatura_t *lista){}

    void exportar_dados_ocorrencia_txt(no_viatura_t *lista){}

    void exportar_dados_ocorrencia_html(no_ocorrencia_t *lista){}