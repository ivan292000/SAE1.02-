#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <time.h>

#define MAX_TEXTE 200000
#define CODE 9
#define TYPE 8
#define STATUT 7
#define NOM 45
#define COMMUNE 30
#define NUM_DPT  4
#define NOM_DPT 22

typedef char t_texte[MAX_TEXTE];

void chargerTexte(char[], t_texte);

int main(){
    t_texte leTexte;
    char nomFichier[50] = "etablissements.data";

    chargerTexte(nomFichier, leTexte);

}

void chargerTexte(char nomFichier[], t_texte texte){
    FILE * f;
    char zone;
    int i = 0;

    f = fopen(nomFichier, "r");
    fread(&zone, sizeof(char), 1, f);
    while (! feof(f)){
        fread(&zone, sizeof(char), 1, f);
        texte[i] = zone;
        i++;
    }
    fclose(f);
}