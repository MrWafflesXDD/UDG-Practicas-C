#include <stdio.h>

//Oscar Emiliano Leal Oropeza
//Uniones: Catalogo de tienda

// Definimos las etiquetas
enum TipoArticulo {
    ROPA = 1,
    COMIDA = 2,
    LIQUIDO = 3
};

// La union
union DetalleArticulo {
    char talla;
    int calorias;
    float volumen_litros;
};

// La estructura variable
struct Articulo {
    char nombre[50];
    enum TipoArticulo tipo;
    union DetalleArticulo detalle;
};

int main() {
    printf("TEMA: Catalogo de Tienda\n\n");

    // Arreglo para exactamente 4 artículos
    struct Articulo inventario[4];
    int opcion_tipo;

    // Ciclo para ingresar los datos
    printf("Por favor, ingresa los datos de 4 articulos:\n");

    for (int i = 0; i < 4; i++) {
        printf("\nArticulo %d:\n", i + 1);

        // Pedimos el nombre
        printf("|Nombre del articulo: ");
        scanf(" %[^\n]", inventario[i].nombre); // %[^\n] permite leer textos con espacios

        // Pedimos el tipo de artículo
        printf("|Tipo (1=Ropa, 2=Comida, 3=Liquido): ");
        scanf("%d", &opcion_tipo);
        inventario[i].tipo = opcion_tipo;

        // Dependiendo del tipo pedimos el dato específico para la unión
        if (opcion_tipo == ROPA) {
            printf("|Ingresa la talla (S, M, L): ");
            scanf(" %c", &inventario[i].detalle.talla);

        } else if (opcion_tipo == COMIDA) {
            printf("|Ingresa las calorias (ej. 150): ");
            scanf("%d", &inventario[i].detalle.calorias);

        } else if (opcion_tipo == LIQUIDO) {
            printf("|Ingresa el volumen en litros (ej. 1.5): ");
            scanf("%f", &inventario[i].detalle.volumen_litros);
        }
    }

    // Imprimimos la informacion como se ingreso
    printf("\n\nCONTENIDO DEL INVENTARIO \n");

    for (int i = 0; i < 4; i++) {
        printf("Articulo %d: %s\n", i + 1, inventario[i].nombre);

        // Leemos la unión dependiendo del tipo
        switch (inventario[i].tipo) {
            case ROPA:
                printf("  -> Tipo: Ropa\n");
                printf("  -> Talla: %c\n", inventario[i].detalle.talla);
                break;
            case COMIDA:
                printf("  -> Tipo: Comida\n");
                printf("  -> Calorias: %d kcal\n", inventario[i].detalle.calorias);
                break;
            case LIQUIDO:
                printf("  -> Tipo: Liquido\n");
                printf("  -> Volumen: %.2f Litros\n", inventario[i].detalle.volumen_litros);
                break;
            default:
                printf("  -> Tipo desconocido\n");
                break;
        }
        printf("--------------------------------------------\n");
    }

    return 0;
}