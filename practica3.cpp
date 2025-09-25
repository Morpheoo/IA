#include <stdio.h>     // printf
#include <stdlib.h>    // abs
#include <stdbool.h>   // bool, true, false

#define N 6 // tamaño del laberinto NxN

// Inicio y meta
enum { start_fila = 0, start_columna = 0 };  // (0,0)
enum { goal_fila  = 0, goal_columna  = 4 };  // (0,4)

// 0 = libre, 1 = bloqueado
int laberinto[N][N] = {
    {0, 0, 1, 1, 0, 0},  
    {1, 0, 0, 1, 0, 1},
    {1, 1, 0, 0, 0, 1},
    {1, 1, 1, 1, 0, 1},
    {0, 0, 1, 1, 0, 1},  
    {1, 0, 0, 0, 0, 1}
};

// Nodo/estado del laberinto
typedef struct {
    int fila, columna;             // posición actual
    int pasos;                     // g: pasos acumulados desde el inicio
    int heuristica;                // h: estimación a la meta (Manhattan)
    int padre_fila, padre_columna; // coordenadas del padre (para reconstruir)
} Posicion;

// Heurística Manhattan: |fila - goal_fila| + |columna - goal_columna|
static inline int distancia_manhattan(int fila, int columna) {
    return abs(fila - goal_fila) + abs(columna - goal_columna);
}

int main(void) {
    // Creamos el nodo inicio y calculamos su h
    Posicion inicio;
    inicio.fila         = start_fila;
    inicio.columna      = start_columna;
    inicio.pasos        = 0;
    inicio.heuristica   = distancia_manhattan(start_fila, start_columna);
    inicio.padre_fila   = -1;  // -1 indica “sin padre”
    inicio.padre_columna= -1;

    printf("Inicio en (%d,%d), h = %d\n",
           inicio.fila, inicio.columna, inicio.heuristica);

    // Próximo paso: frontera (MonticuloMin) + búsqueda Greedy Best-First.
    return 0;
}
