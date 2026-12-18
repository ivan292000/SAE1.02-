#include <stdio.h>
#include <stdlib.h>
#include <time.h>





#define TAILLE 10
#define NOUV_TAILLE 1000

typedef int t_tab[TAILLE];
typedef int t_tab100[NOUV_TAILLE];


void trie(t_tab100 tab);
int verifier_tri_croissant(t_tab100 tab);
void remplirTableau(t_tab100 tab);

int main(){
int verif  = 0; 
//t_tab t = {6, 9, 5, 8, 4, 6, 9, 5, 1, 2};
t_tab100 tab ; 


    remplirTableau(tab);


    trie(tab);

    for (int i = 0 ; i < NOUV_TAILLE ; i++){

     printf("%d ",tab[i]);

}
    verif = verifier_tri_croissant(tab);

    if(verif == 0){
       printf("le tab n'est pas bien trié \n");
    }else{
         printf("le tab est bien trié \n");

    }

    return EXIT_SUCCESS;



}

// void trie(t_tab100 tab){

//     int stock = 0;
//     for (int i = 0 ; i < NOUV_TAILLE ; i++){
//         for (int j = i +1 ; j < NOUV_TAILLE ; j++){
//             if(tab[i] > tab[j]){
//                 stock = tab[j];
//                 tab[j] = tab[i] ;
//                 tab[i] = stock;
//             }

//         }


//     }

// }


// void trie(t_tab100 tab){
//         int temp = 0;
//     for ( int i = 0 ; i < NOUV_TAILLE -1 ; i++){
//         int min = tab[i+1];
//         int indice = i+1;
//         for(int j = i+1 ; j < NOUV_TAILLE ; j++){
//             if(tab[j] < min){
//                 min = tab[j];
//                 indice = j ;
//             }
//         }

//     temp = tab[i +1];
//     tab[i+1] = tab[indice];
//     tab[indice] = temp ; 


//     }

// }





int verifier_tri_croissant(t_tab100 tab){

    for (int i = 0 ; i < NOUV_TAILLE ; i++){
        for (int j = i +1 ; j < NOUV_TAILLE ; j++){
            if(tab[i] < tab[j]){
               return 1 ;
            }
        }

    }

 return 0;
     

}


void remplirTableau(t_tab100 tab){
srand(time(NULL));
    for (int i = 0 ; i < NOUV_TAILLE; i++){
        tab[i] = rand()%199;
    }



}