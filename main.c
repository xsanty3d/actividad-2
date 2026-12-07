#include <stdio.h>

#define AGUA '.'
#define PORTAVIONES 'P'
#define CRUCERO 'C'
#define PATRULLERO 'R'

int Filas = 12;
int Columnas = 12;

void jugar(int filas, int columnas);
void mostrarMenu(void);
void inicializarTablero(int filas, int columnas, char tablero[filas][columnas]);
void colocarBarcosFijos(int filas, int columnas, char tablero[filas][columnas]);
void mostrarTablero(int filas, int columnas, char tablero[filas][columnas]);

int main(void) {
    int opcion;

    do {
        mostrarMenu();
        printf("Seleccione una opcion (1-3): ");

        if (scanf("%d", &opcion) != 1) {
            int caracter;
            while ((caracter = getchar()) != '\n' && caracter != EOF) {
            }
            if (caracter == EOF) {
                return 0;
            }
            opcion = 0;
        }

        switch (opcion) {
            case 1:
                jugar(Filas, Columnas);
                break;
            case 2:
                printf("\n--- MEJORES PUNTUACIONES ---\n");
                printf("Opcion no implementada en esta fase.\n\n");
                break;
            case 3:
                printf("\nSaliendo del juego. Hasta pronto!\n");
                break;
            default:
                printf("\nOpcion invalida. Por favor, intente de nuevo.\n\n");
        }
    } while (opcion != 3);

    return 0;
}

void mostrarMenu(void) {
    printf("======================================\n");
    printf("           HUNDIR LA FLOTA - MENU     \n");
    printf("======================================\n");
    printf("1. Jugar\n");
    printf("2. Ver mejores puntuaciones\n");
    printf("3. Salir\n");
    printf("======================================\n");
}

void jugar(int filas, int columnas) {
    if (filas < 12 || columnas < 12) {
        printf("\nEl tablero debe tener al menos 12 filas y 12 columnas para colocar la flota.\n\n");
        return;
    }

    char tablero[filas][columnas];

    printf("\nInicializando tablero del juego...\n");
    inicializarTablero(filas, columnas, tablero);

    printf("Colocando la flota de naves...\n");
    colocarBarcosFijos(filas, columnas, tablero);

    printf("\n--- TABLERO PRINCIPAL (%dx%d) ---\n", filas, columnas);
    mostrarTablero(filas, columnas, tablero);
    printf("\n");
}

void inicializarTablero(int filas, int columnas, char tablero[filas][columnas]) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            tablero[i][j] = AGUA;
        }
    }
}

void colocarBarcosFijos(int filas, int columnas, char tablero[filas][columnas]) {
    for (int j = 1; j <= 4; j++) {
        tablero[5][j] = PORTAVIONES;
    }

    for (int j = 2; j <= 4; j++) {
        tablero[7][j] = CRUCERO;
    }

    tablero[8][5] = PATRULLERO;
    tablero[9][10] = PATRULLERO;
    tablero[9][7] = PATRULLERO;
    tablero[11][9] = PATRULLERO;
    tablero[11][11] = PATRULLERO;
}

void mostrarTablero(int filas, int columnas, char tablero[filas][columnas]) {
    printf("   +");
    for (int j = 0; j < columnas; j++) {
        printf("---");
    }
    printf("+\n");

    for (int i = 0; i < filas; i++) {
        printf("%2d |", i);
        for (int j = 0; j < columnas; j++) {
            printf(" %c ", tablero[i][j]);
        }
        printf("|\n");
    }

    printf("   +");
    for (int j = 0; j < columnas; j++) {
        printf("---");
    }
    printf("+\n");
}
