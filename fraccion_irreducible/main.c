#include <stdio.h>

//Oscar Emiliano Leal Oropeza
//Fracciones Irreducibles

// Recibe las direcciones de memoria de num y den
void irreducible(int *num, int *den) {
    // Guardamos copias temporales para hacer los cálculos del MCD
    int a = *num;
    int b = *den;

    // Algoritmo de Euclides para encontrar el MCD
    // Se repite hasta que el residuo sea 0
    while (b != 0) {
        int residuo = a % b; // El símbolo % obtiene el residuo de la división
        a = b;           // El antiguo divisor se convierte en el nuevo dividendo
        b = residuo;     // El residuo se convierte en el nuevo divisor
    }

    int mcd = a;

    // Reducimos la fracción original
    *num = *num / mcd;
    *den = *den / mcd;
}

int main() {
    int numerador, denominador;
    printf("Oscar Emiliano Leal Oropeza\n");
    printf("Fracciones Irreducibles \n\n");

    // Pedimos al usuario que ingrese los datos
    printf("Ingresa el numerador: ");
    scanf("%d", &numerador);

    printf("Ingresa el denominador: ");
    scanf("%d", &denominador);

    // Se muestra la fracción original2
    printf("\nFracción original: %d/%d\n", numerador, denominador);

    // Usamos '&' para enviar la ubicación en memoria de las variables.
    irreducible(&numerador, &denominador);

    // Imprimimos resultados reducidos
    printf("Fracción reducida: %d/%d\n", numerador, denominador);

    return 0;
}