#include <stdio.h>
#include <string.h>

typedef struct {
    char titre [50][50] ;
    char auteur [50] ;
    int nbrpages ;
    float prix;
}livre;

int main() {
    livre L[50] ;
    int choix , i , n ;
    char a [50] ;
    
  do {
      printf ("-------------------------------------------------\n");
      printf("appuyer sur 1 pour ajouter les details des livres.\n");
      printf("appuyer sur 2 pour afficher les details des livres.\n");
      printf("appuyer sur 3 pour afficher le livre de lauteur donne.\n");
      printf("appuyer sur 4 pour compter le nombre de livre.\n");
      printf("appuyer sur 5 pour sortir.\n");
      printf ("-------------------------------------------------\n");
      scanf("%d",&choix);
       switch (choix) {
           case 1 : 
            printf ("combien de livres vous souhaitez ajouter : ");
            scanf  ("%d",&n);
            for (i=0;i<n;i++){
                printf ("-------------------------------------------------\n");
               printf ("entrer les detailles du livre num %d : \n",i+1);
                printf ("-------------------------------------------------\n");
                printf("titre : ");
                scanf("%[^\n]s" , &L[i].titre);
                printf("auteur : ");
                 scanf("%[^\n]s" , &L[i].auteur);
                printf("nbrpages : ");
                 scanf("%[^\n]s" , &L[i].nbrpages);
                printf("prix : ");
                 scanf("%[^\n]s" , &L[i].prix);
            }
            printf ("-------------------------------------------------\n");
                    break ;
           case 2 :
           printf ("-------------------------------------------------\n");
           printf ("les detailles du livre : \n");
           printf ("-------------------------------------------------\n");
           for (i=0;i<n;i++) {
            printf ("livre num %d : \n" , i+1);
            printf ("titre : %s - auteur : %s - nombres de pages : %d - prix : %.2fEuro\n",L[i].titre , L[i].auteur ,L[i].nbrpages ,L[i].prix);
           }
           break ;
           case 3 :
            printf ("ecrit le nom de lauteur : \n");
            scanf  ("%[^\n]s",&a);
            printf ("-------------------------------------------------\n");
            for (i=0;i<n;i++) {
                if(strcmp(L[i].auteur,a)==0 )
                printf("%s \t %.2\n" , L[i].titre , L[i].prix);
            }
            break ;
            printf("le nombre total de livre est : %d\n" , n);
            printf("-------------------------------------------------\n");
           case 4 :
       }
       
      
  } while (choix != 5) ;




    return 0;
}