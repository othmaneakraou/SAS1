#include <stdio.h>

int main() {
    
    char nom[100], prenom[100], sexe[100], email[100];
    int age;

    
    printf("Entrez votre nom : ");
    scanf("%s", nom); 

    printf("Entrez votre prénom : ");
    scanf("%s", prenom); 

    printf("Entrez votre âge : ");
    scanf("%d", &age); 

    printf("Entrez votre sexe (M/F) : ");
    scanf("%s", sexe); 

    printf("Entrez votre adresse e-mail : ");
    scanf("%s", email); 

    printf("Nom : %s\n", nom);
    printf("Prénom : %s\n", prenom);
    printf("Âge : %d\n", age);
    printf("Sexe : %s\n", sexe);
    printf("Adresse e-mail : %s\n", email);

    return 0;
}