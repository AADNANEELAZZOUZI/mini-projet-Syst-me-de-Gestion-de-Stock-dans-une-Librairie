#include<stdio.h>
#include<string.h>

#define MAX 100  


void showmenu(){
        printf("\n======Menu des choix======\n");
        printf("1. Ajouter un livre au stock.\n");
        printf("2. Afficher tous les livres disponibles.\n");
        printf("3. Rechercher un livre par son titre.\n");
        printf("4. Mettre a jour la quantite d'un livre.\n");
        printf("5. Supprimer un livre du stock.\n");
        printf("6. Afficher le nombre total de livres en stock.\n");
        printf("0. Quitter.\n");
    }
    typedef struct {
        char titre [MAX];
        char auteur [MAX];
        float prix ;
        int quantite ;
        int totallivre ; 

    }livre;
    livre stock[MAX];
    int nbLivres = 0;
    void ajouterlivre(){
        
         if (nbLivres >= MAX) {
        printf("Stock plein ! Impossible d'ajouter plus de livres.\n");
        return;
    }

        livre l;
    printf("Titre : ");
    scanf(" %[^\n]", l.titre); // lit une ligne avec espaces
    printf("Auteur : ");
    scanf(" %[^\n]", l.auteur);
    printf("Prix : ");
    scanf("%f", &l.prix);
    printf("Quantite : ");
    scanf("%d", &l.quantite);

    stock[nbLivres] = l;
    nbLivres++;

    printf("Livre ajoute avec succes !\n");
}
void afficherLivres() {
    if (nbLivres == 0) {
        printf("Aucun livre en stock.\n");
        return;
    }

    printf("\n--- Liste des livres ---\n");
    for (int i = 0; i < nbLivres; i++) {
        printf("Titre : %s | Auteur : %s | Prix : %.2f | Quantite : %d\n",
               stock[i].titre, stock[i].auteur, stock[i].prix, stock[i].quantite);
    }
}
    
    void rechercherLivre() {
    char recherche[100];
    printf("Entrez le titre du livre à rechercher : ");
    scanf(" %[^\n]", recherche);

    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(stock[i].titre, recherche) == 0) {
            printf("✅ Livre trouvé : %s par %s (%.2f DH), Quantité : %d\n",
                   stock[i].titre, stock[i].auteur, stock[i].prix, stock[i].quantite);
            return;
        }
    }
    printf("Livre non trouvé.\n");
}


void mettreAJourQuantite() {
    char recherche[100];
    printf("Titre du livre à mettre à jour : ");
    scanf(" %[^\n]", recherche);

    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(stock[i].titre, recherche) == 0) {
            int nouvelleQuantite;
            printf("Nouvelle quantité : ");
            scanf("%d", &nouvelleQuantite);
            stock[i].quantite = nouvelleQuantite;
            printf("✅ Quantité mise à jour avec succès !\n");
            return;
        }
    }
    printf("Livre non trouvé.\n");
}


void supprimerLivre() {
    char recherche[100];
    printf("Titre du livre à supprimer : ");
    scanf(" %[^\n]", recherche);

    for (int i = 0; i < nbLivres; i++) {
        if (strcmp(stock[i].titre, recherche) == 0) {
            for (int j = i; j < nbLivres - 1; j++) {
                stock[j] = stock[j + 1]; // décaler les livres
            }
            nbLivres--;
            printf("✅ Livre supprimé avec succès !\n");
            return;
        }
    }
    printf("Livre non trouvé.\n");
}

void afficherTotalLivres() {
    int total = 0;
    for (int i = 0; i < nbLivres; i++) {
        total += stock[i].quantite;
    }
    printf(" Nombre total de livres en stock : %d\n", total);
}
int main(){
    int choix;

    do {
        showmenu();
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterlivre(); break;
            case 2: afficherLivres(); break;
            case 3: rechercherLivre(); break;
            case 4: mettreAJourQuantite(); break;
            case 5: supprimerLivre(); break;
            case 6: afficherTotalLivres(); break;
            case 0: printf("Au revoir !\n"); break;
            default: printf("Choix invalide.\n");
        }
    } while (choix != 0);
    return 0;

}
