#include <stdio.h>
#include "conversion.h"

int main(void){
    char texte[]="avance de 2 metre";

    char* resultat = interpreterRequete(texte, 0);
    if (resultat != NULL){
        printf("%s\n", resultat);
    }
    else{
        printf("Ce mot n'existe pas\n");
    }

    char texte2[]="bonjour";

    char* resultat2 = interpreterRequete(texte2, 0);
    if (resultat2 != NULL){
        printf("%s\n", resultat2);
    }
    else{
        printf("Ce mot n'existe pas\n");
    }
    return 0;
}