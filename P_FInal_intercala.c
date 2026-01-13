#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char** argv)
{
	FILE *a, *b, *saida;
	char linha[256];
	int contador;

	if(argc != 4)
	{
		printf("Uso: %s <arquivo1> <arquivo2> <arquivo_saida>\n", argv[0]);
		return 1;
	}

	a = fopen(argv[1], "r");
	b = fopen(argv[2], "r");
	saida = fopen(argv[3], "w");

	if(a == NULL || b == NULL || saida == NULL)
	{
		printf("Erro ao abrir arquivos!\n");
		return 1;
	}

	contador = 0;
	while(contador < 10)
	{
		if(fgets(linha, sizeof(linha), a) != NULL)
		{
			fputs(linha, saida);
			if(linha[strlen(linha)-1] != '\n')
			{
				fputs("\n", saida);
			}
		}
		if(fgets(linha, sizeof(linha), b) != NULL)
		{
			fputs(linha, saida);
			if(linha[strlen(linha)-1] != '\n')
			{
				fputs("\n", saida);
			}
		}
        contador++;
	}

	fclose(a);
	fclose(b);
	fclose(saida);

	return 0;
}