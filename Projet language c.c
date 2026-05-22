#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    char nom[50];
    int age;
    printf("   SYSTEME D'AUTHENTIFICATION AGENT   \n");
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    do{
    printf("Entrez votre age : ");
    scanf("%d", &age);
    }
    while(age<0 || age>100);

    if (age < 18) {
        printf("\nBienvenue %s :Mode Entrainement active.\n", nom);
    } else {
        printf("\nBienvenue %s : Acces Expert accorde.\n", nom);
    }

    srand(time(NULL));
    int fsecret = (rand() % 100) + 1;

    int fessai;
    int essais_restants = 5;
    int compteur = 0;
    int trouve= 0;
    printf("   CALIBRAGE DE FREQUENCE - LA BOMBE  \n");
    printf("La bombe a genere une frequence secrete.\n");
    printf("Vous avez %d essais pour la trouver :\n\n", essais_restants);

    while (essais_restants > 0 && trouve == 0) {
        printf("Essais restants : %d\n", essais_restants);
        printf("Entrez la frequence : ");
        scanf("%d", &fessai);

        compteur++;
        essais_restants--;

        if (fessai == fsecret) {

            trouve = 1;
        } else if (fessai < fsecret) {
            printf(" Frequence trop BASSE :\n\n");
        } else {
            printf(" Frequence trop HAUTE :\n\n");
        }
    }

    if (trouve == 1) {
        printf("\n Machallah ! Bombe desarmee :\n");
        printf("Agent %s a trouve en %d essai(s) :\n", nom, compteur);
             printf("====== SYNCHRONISATION DES CADRANS=======\n");
        for(int a=1;a<=3;a++){
             for(int b=1;b<=3;b++){
                printf("test A%d-B%d....OK\n",a,b);
        }
        }
        printf("tous les cadrans sont synchronises\n");
        printf("======= conclusion du mission=======\n");
        printf("FELICITATION Agent %s \n", nom);
        printf("vous avez reussi toutes les phases \n");
        printf("La bombe est complétement desarmee \n");
        printf("le monde est sauve grace a vous \n");

    }


     else {
        printf("\n MISSION ECHOUEE :Plus d'essais :\n");
        printf("Nombre d'essais utilises : %d/5\n", compteur);
        printf("La frequence secrete etait : %d\n", fsecret);
    }

    return 0;
}
