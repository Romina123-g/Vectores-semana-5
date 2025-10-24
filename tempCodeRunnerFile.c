#include <stdio.h>

int main() {
    int Gomez[100];  
    int tamano;
    
    printf("Ingrese la cantidad del vector (1 - 100): ");
    scanf("%d", &tamano);
    
    // Validación del tamaño del vector
    while (tamano < 1 || tamano > 100) {
        printf("Error: la cantidad del vector debe ser entre 1 y 100.\n");
        printf("Ingrese de nuevo la cantidad del vector: ");
        scanf("%d", &tamano);
    }
    
    // Para ingresar los elementos del vector
    printf("\nIngrese los %d elementos del vector Gomez:\n", tamano);
    for (int i = 0; i < tamano; i++) {
        printf("Gomez[%d] = ", i);
        scanf("%d", &Gomez[i]);
    }
    
    // Para mostrar los elementos 
    printf("\nContenido del vector Gomez:\n");
    for (int i = 0; i < tamano; i++) {
        printf("%d ", Gomez[i]);
    }
    
    printf("\n");
    return 0;
}
