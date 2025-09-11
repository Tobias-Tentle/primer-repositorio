#include <stdio.h>

int contarCadena(char texto[]);
void copiarCadena(char original[, char copia[]]);
void invertirCadena(char texto[]);

int main(){
    char texto1="hola mundo";
    int tam = contarCadena(texto1);
    copiaCadena(texto1,texto2);
    printf("Original: %s\n",texto1);
    printf("copia: %s\n",texto2);
    return 0;

}


int contarCadena(char texto[]){
    int cont =0;
    while(*texto != '\0'){
        cont++;
        texto++;
    }
    return cont;
}

void copiarCadena(char original[], char copia[]){
    while(*original != '\0'){
        *copia = *original;
        original++;
        copia++;
    }
    *copia = '\0';
}