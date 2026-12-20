#include "conversion.h"
#include <stdio.h>
#include <string.h>

char * interpreterRequete(char* texte, int langue){
    
    char *mot = strtok(texte, " ");

    while (mot != NULL) {
        if(strcmp(mot,"avance") == 0){
            return mot;
        }
        printf("%s\n", mot);
        mot = strtok(NULL, " ");
    }
    return NULL;
}