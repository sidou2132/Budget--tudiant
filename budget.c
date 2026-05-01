#include <stdio.h>

int main() {
    float budget, loyer, reste;
    int jours = 30;

    printf("--- Assistant Budget Etudiant ---\n");
    
    printf("Ton budget total pour le mois (en euros) : ");
    scanf("%f", &budget);
    
    printf("Montant de ton loyer : ");
    scanf("%f", &loyer);
    
    reste = budget - loyer;
    
    if (reste > 0) {
        printf("\nApres le loyer, il te reste %.2f euros.\n", reste);
        printf("Tu peux depenser environ %.2f euros par jour.\n", reste / jours);
    } else {
        printf("\nAttention, ton budget est trop serre !\n");
    }

    return 0;
}
