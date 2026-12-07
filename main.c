#include <studio.h>

#define FILAS 12
#define COLUMNAS 12

#define AGUA '.'
#define PORTAVIONES 'P'
#define CRUCERO 'C'
#define PATRULLERO 'R'

void jugar(void);
void mostrarMenu(void);
void inicializarTablero(char tablero[FILAS][COLUMNAS]);
void colocarBarcosFijos(char tablero[FILAS][COLUMNAS]);
void mostrarTablero(char tablero[FILAS][COLUMNAS]);

int main(void) {
  int opcion;

do {
    mostrarMenu();
    printf("Seleccione una opcion (1-3); ");
    if (scanf("%d%, &opcion) != 1) {

      while (getchar() != '\n');
      opcion = 0;
}
  switch (opcion) {
case 1:
  jugar();
  break;
case 2:
  printf('\n--- MEJORES PUNTUACIONES ---'\n");
  printf("Opcion no implementada en esta fase. \n\n");
  break;
case 3:
  prinft("\nsaliendo  del juego. !Hasta pronto!\n");
  break;
default:
  printf("\nOpción invalida. Por favor, intente de nuevo.\n\n");

}
} while (opcion != 3);

return 0;
}

void mostrarMenu(void)

  printf("======================================\n");
  printf("           HUNDIR LA FLOTA - MENU     \n");
  printf("======================================\n");
  printf("1, Jugar\n");
  printf("2. Ver mejores puntuaciones\n");
  printf("3. Salir\n");
  printf("======================================\n");

}

void jugar(void) {
  char tablero[FILAS][COLUMNAS];

  prinft("\nInicializando tablero del juego...\n");
  inicializarTablero(tablero);

  printf("Colocando la flota de naves...\n");}
  colocarBarcosFijos(tablero);

  printf("\n--- TABLERO PRINCIPAL (12x12) ---\n");
  mostrarTablero(tablero);
  printf("\n");

}

void iniciarTablero(char tablero[FILAS][COLUMNAS]) {
  for (int i = 0; i < FILAS; i++) {
    for (int j = 0; j < COLUMNAS; j++) {
        tablero[i][j] = AGUA ;
    }
  }
}

void colocarBarcosFijos(char tablero[FILAS][COLUMNAS]) {
  for (int j = 1; j <= 4; j++) {
    tablero[5][j] = PORTAVIONES;
  }

  for (int j = 2; j <= 4; j++) {
    tablero[7][j] = CRUCEROS;
  }

  tablero[8] = PATRULLERO;
  tablero[8][5] = PATRULLERO;
  tablero[9][10] = PATRULLERO;
  tablero[9][7] = PATRULLERO;
  tablero[11][9] = PATRULLERO;
  tablero[11][12] = PATRULLERO;

}

printf)"\n +-----------------------------------+\n);

for (int i = 0; i < FILAS; i++) {
  printf("%2d | ", i);
  for (int j = 0; j < COLUMNAS; j++) {
    printf(" %c ", tablero[i][j]);
  }
printf("|\n");
}
printf)"   +-----------------------------------+\n);
}
