GCC = gcc
LIMPAR = rm
SRC = ./src/
INCLUDE = ./include/
OBJETOS = ./objs/
EXECUTAVEL = sistema_de_gerenciamento_de_viaturas

all: $(OBJETOS)menu.o $(OBJETOS)lista.o $(OBJETOS)utils.o $(OBJETOS)arquivos.o $(OBJETOS)relatorios.o $(OBJETOS)consultar.o $(OBJETOS)acoes.o 
	$(GCC) $(SRC)main.c \
	$(OBJETOS)menu.o \
	$(OBJETOS)lista.o \
	$(OBJETOS)utils.o \
	$(OBJETOS)arquivos.o \
	$(OBJETOS)relatorios.o \
	$(OBJETOS)consultar.o \
	$(OBJETOS)acoes.o \
	-o $(EXECUTAVEL)

$(OBJETOS)menu.o: $(SRC)menu.c $(INCLUDE)menu.h
	$(GCC) -c $(SRC)menu.c -o $(OBJETOS)menu.o

$(OBJETOS)lista.o: $(SRC)lista.c $(INCLUDE)lista.h
	$(GCC) -c $(SRC)lista.c -o $(OBJETOS)lista.o

$(OBJETOS)utils.o: $(SRC)utils.c $(INCLUDE)utils.h
	$(GCC) -c $(SRC)utils.c -o $(OBJETOS)utils.o

$(OBJETOS)arquivos.o: $(SRC)arquivos.c $(INCLUDE)arquivos.h
	$(GCC) -c $(SRC)arquivos.c -o $(OBJETOS)arquivos.o

$(OBJETOS)relatorios.o: $(SRC)relatorios.c $(INCLUDE)relatorios.h
	$(GCC) -c $(SRC)relatorios.c -o $(OBJETOS)relatorios.o

$(OBJETOS)consultar.o: $(SRC)consultar.c $(INCLUDE)consultar.h
	$(GCC) -c $(SRC)consultar.c -o $(OBJETOS)consultar.o

$(OBJETOS)acoes.o: $(SRC)acoes.c $(INCLUDE)acoes.h
	$(GCC) -c $(SRC)acoes.c -o $(OBJETOS)acoes.o
	
remover:
	$(LIMPAR) -f $(OBJETOS)*