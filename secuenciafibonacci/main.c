#include <stdio.h>
#include <stdlib.h>

//Oscar Emiliano Leal Oropeza
//Secuencia de Fibonacci con memoria dinamica

// Funcion para desplazar elementos hacia la izquierda en un vector
void desplazar(int *vector, int i) {
    // Apuntamos 'x' al final del vector (el nuevo espacio recién creado)
    // 'vector' apunta al inicio (índice 0), y le sumamos 'i' para movernos al final.
    int *x = vector + i;

    // Repetimos el proceso 'i' veces para mover todos los elementos
    for (int j = i; j > 0; j--) {
        *x = *(x - 1); // ¡Tu lógica exacta! Copia el valor anterior en el actual
        x--;           // Movemos nuestro puntero 'x' una posición a la izquierda
    }
}

// Función para agregar el nuevo número de Fibonacci
void agregar_fibonacci(int **vector_referencia, int i) {

    // Ampliamos la memoria dinámicamente
    *vector_referencia = (int *)realloc(*vector_referencia, (i + 1) * sizeof(int));

    if (*vector_referencia == NULL) {
        printf("Error: No se pudo asignar memoria.\n");
        exit(1);
    }

    // Llamamos la función para hacer el espacio a la izquierda
    // Le pasamos el vector real (*vector_referencia) y la posición actual (i)
    desplazar(*vector_referencia, i);

    // Calculamos y colocamos el nuevo número en la extrema izquierda
    if (i == 0 || i == 1) {
        (*vector_referencia)[0] = 1;
    } else {
        (*vector_referencia)[0] = (*vector_referencia)[1] + (*vector_referencia)[2];
    }
}

int main() {
    int cantidad = 10;
    int *vector_fib = NULL;

    printf("Oscar Emiliano Leal Oropeza\n");
    printf("Funciones 01\n");
    printf("Secuencia de Fibonacci\n");

    for (int i = 0; i < cantidad; i++) {

        // Pasamos la dirección de memoria de nuestro vector
        agregar_fibonacci(&vector_fib, i);

        // Mostramos el vector completo
        printf("Paso %d: [ ", i + 1);
        for (int j = 0; j <= i; j++) {
            printf("%d ", vector_fib[j]);
        }
        printf("]\n");
    }

    free(vector_fib);
    printf("\nFin del programa.\n");

    return 0;
}