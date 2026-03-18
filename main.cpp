#include<stdio.h>
#include<ctype.h>
#include<string.h>

void inverterString(char *str) {
    int i, j;
    char temp;
    int n = strlen(str);

    for(i = 0, j = n - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main() {
    char texto[1001];
    int casoTeste;

    scanf("%d", &casoTeste);
    getchar();

    // Laco feito para os casos de teste requisitado no problema.
    // i = indice de cada texto, j = indice de posicao do caractere de cada texto
    for (int i = 0; i < casoTeste; i++) {
        fgets(texto, sizeof(texto), stdin);
        texto[strcspn(texto, "\n")] = '\0';

        int n = strlen(texto);

        //  Primeira passada.
        //  Anda 3 casas na tabela ASCII.
        for (int j = 0; texto[j] != '\0'; j++) {
            if (texto[j] >= 'a' && texto[j] <= 'z') {
                texto[j] = texto[j] + 3;
            } else if (texto[j] >= 'A' && texto[j] <= 'Z') {
                texto[j] = texto[j] + 3;
            }
        }

        //  Segunda passada.
        //  Inverto a string com uma function;
        inverterString(texto);


        //  Terceira passada.
        for (int k = n / 2; k < n; k++) { //
            texto[k] = texto[k] - 1;
        }

        printf("%s\n", texto);
    }

    return 0;

}