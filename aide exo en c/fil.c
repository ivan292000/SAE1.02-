#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>



#define NOMFICHIER "ABONNES.DATA"


typedef char t_chaine50[51];
typedef char t_chaine10[11];
typedef struct{
    t_chaine50 c_nom; // nom de l’abonné
    t_chaine10 c_num; // numéro de cet abonné
    int c_duree; // durée de son abonnement
} t_abonne;



void afficherabo(t_abonne abo );
void listerFichier (char nomFic[100]) ;
void listabo(char nomFic[100]);
void ajout( char nomFic[100]);

int main(){
    char nomFic[100] = NOMFICHIER ;
    // t_abonne abo = {
    //     "DUPONT", "0669525739",12
    // };

    listerFichier(nomFic) ;
    listabo(nomFic);
    ajout( nomFic);

    return EXIT_SUCCESS;
    
}


void afficherabo(t_abonne abo ){

printf("\n nom abo = %s\n numero abo = %s \n duree = %d\n" ,abo.c_nom , abo.c_num,abo.c_duree);

}
void listerFichier (char nomFic[100] ) {
    FILE * f;
    t_abonne abo ; 
   

    while(strcmp(abo.c_nom,"*") != 0){
       printf("nom abo\n");
        scanf("%s",abo.c_nom);
        printf("num abo\n");
        scanf("%s",abo.c_num);
        printf("duree\n");
        scanf("%d",&abo.c_duree);

        f = fopen("ABONNES.DATA","wb"); // b pour binaire
        fwrite(&abo, sizeof(abo),1, f);
        fclose(f);
    }
}

void listabo(char nomFic[100]){
    FILE * f;
    t_abonne abo ; 
    int nb = 0;
    f = fopen("ABONNES.DATA","rb"); // b pour binaire
    nb = fread(&abo,sizeof(abo),1,f);

    while(nb == 1){
        afficherabo(abo);
    }
    printf("EXISTE PAS");

    fclose(f);

}

void ajout( char nomFic[100]){
    FILE * f;
    t_abonne abo ; 
   
    printf("AJOUT EN COUR\n");

    while(strcmp(abo.c_nom,"*") != 0){
       printf("nom abo\n");
        scanf("%s",abo.c_nom);
        printf("num abo\n");
        scanf("%s",abo.c_num);
        printf("duree\n");
        scanf("%d",&abo.c_duree);

    f = fopen("ABONNES.DATA","ab"); 
    fwrite(&abo, sizeof(abo),1, f);
    fclose(f);


}



int existe(t_chaine50 nomFichier, t_chaine50 nom){
    t_abonne abo ; 
    printf("Veuiller saisir un nom a rechercher");
    scanf("%s", nom);
    
    if(strcmp(nom,abo.c_nom) != 0){

    return 1 ; 
    }else{
    printf("pas le nom dans le fichier");

    }




    
}
 
